#
#  Makefile for CPU-M project
#
#  (c) 2025-2026 TDolphin
#

#
# note: for cross compilation requires 'jlha-utils' under linux
#

SUB_PROJECTS = app
APP_DRAWER_NAME = CPU-M

DIST_PATH = dist
DIST_APP_PATH = $(DIST_PATH)/$(APP_DRAWER_NAME)

include app/appversion.txt

help: all

all:
	@echo "make mos_ppc - MorphOS PowerPC build"
	@echo "make cross_mos_ppc - MorphOS PowerPC build (cross compilation on linux)"
	@echo "make clean.obj - remove all obj files"
	@echo "make clean - remove all obj files and executable files"

mos_ppc: sub_projects_mos_ppc build_dist

cross_mos_ppc: sub_projects_cross_mos_ppc build_dist

sub_projects_build:
	@echo "------------------------------------------------"
	@date
	@for dir in $(SUB_PROJECTS); do \
		$(MAKE) $(BUILD_TARGET) -C $$dir; \
	done
	@date
	@echo "------------------------------------------------"

sub_projects_mos_ppc: BUILD_TARGET=morphos_ppc
sub_projects_mos_ppc: sub_projects_build

sub_projects_cross_mos_ppc: BUILD_TARGET=cross_morphos_ppc
sub_projects_cross_mos_ppc: sub_projects_build

build_dist:
	mkdir -p $(DIST_APP_PATH)
	@for dir in $(SUB_PROJECTS); do \
		echo "copy ... " $$dir/out/morphos/ppc/"*" $(DIST_APP_PATH); \
		cp -R $$dir/out/morphos/ppc/* $(DIST_APP_PATH); \
	done
	mkdir -p $(DIST_APP_PATH)/images
	cp -r data/images/* $(DIST_APP_PATH)/images
	mkdir -p $(DIST_APP_PATH)/specs
	cp -r data/specs/*.csv $(DIST_APP_PATH)/specs
	cp docs/header.readme $(DIST_APP_PATH)/CPU-M.readme
	sed -i "s/%VERSION%/$(APP_VERSION)/g" $(DIST_APP_PATH)/CPU-M.readme
	fold -w78 -s docs/CPU-M.readme >> $(DIST_APP_PATH)/CPU-M.readme
	cp data/icons/CPU-M.drawer.info $(DIST_PATH)/CPU-M.info
	cp data/icons/CPU-M.info $(DIST_APP_PATH)
	cp data/icons/CPU-M.readme.info $(DIST_APP_PATH)
	cp LICENSE $(DIST_APP_PATH)
	cp data/icons/LICENSE.info $(DIST_APP_PATH)
	rm -f $(DIST_APP_PATH)/$(APP_DRAWER_NAME)_*
	cd $(DIST_PATH); lha a $(APP_DRAWER_NAME).lha $(APP_DRAWER_NAME) $(APP_DRAWER_NAME).info

clean.obj:
	@for dir in $(SUB_PROJECTS); do \
		$(MAKE) clean.obj -C $$dir; \
	done

clean: clean.obj
	rm -f -R $(DIST_PATH)/*
	@for dir in $(SUB_PROJECTS); do \
		$(MAKE) clean -C $$dir; \
	done

rebuild_mos_ppc: clean mos_ppc build_dist
rebuild_cross_mos_ppc: clean cross_mos_ppc build_dist

AOSCPP_PATH ?= ../AmigaOS.cpp.wrapper
MUICPP_PATH ?= ../AmigaOS.MUI.cpp.wrapper

check:
	cppcheck --enable=all --inconclusive \
		--suppress=missingInclude --suppress=missingIncludeSystem \
		--suppress=*:$(AOSCPP_PATH)/wrappers/* \
		--suppress=*:$(MUICPP_PATH)/* \
		--suppress=*:/gg/os-include/* \
		--suppress=unusedFunction:app/src/AppContext.cpp \
		--suppress=functionStatic:app/src/AppContext.hpp \
		--suppress=useStlAlgorithm:app/src/Components/Tabs/OSTab.cpp \
		-I app/src \
		-I $(AOSCPP_PATH)/wrappers/src \
		-I $(MUICPP_PATH)/wrappers/src \
		-I $(MUICPP_PATH)/components/src \
		-I /gg/os-include \
		-D_NO_PPCINLINE -D_GLIBCXX_USE_WCHAR_T=0 -D__MORPHOS__ \
		app/src

.NOTPARALLEL: build_dist