//
//  CPU-M
//
//  (c) 2025-2026 TDolphin
//

#pragma once

#include <string>

namespace DataInfo
{
    enum class ManufacturerID
    {
        ATI,
        AMD,
        NVIDIA,
        INTEL,
        SIS,
        XGI,
        _3DLABS, // 3Dlabs
        _3DFX, // 3dfx
        MATROX, // Matrox
    };

    enum class ArchitectureID
    {
        // SIS
        SiS_1st_Gen,
        SiS_2nd_Gen,

        // XGI
        XG4,

        // ATI/AMD Architectures
        ATI_RAGE_4,
        ATI_RAGE_5,
        ATI_RAGE_6,
        ATI_RAGE_7,
        ATI_R300,
        ATI_R400,
        ATI_Ultra_Threaded_SE,
        AMD_TeraScale, // ATI/AMD TeraScale
        AMD_TeraScale_2,
        AMD_TeraScale_3,
        AMD_GCN_1_0,
        AMD_GCN_2_0,
        AMD_GCN_3_0,
        AMD_GCN_4_0,
        AMD_GCN_5_0,
        AMD_GCN_5_1,
        AMD_RDNA_1_0,
        AMD_RDNA_2_0,
        AMD_RDNA_3_0,
        // ... add more architectures as needed
    };

    /// @brief Graphics Chip Identifiers (or Variants) supported by CPU-M and MorphOS
    enum class GPUID
    {
        // 3dfx Voodoo series
        _3dfx_Avenger,
        _3dfx_VSA_100,

        // 3D Labs Permedia series
        _3DLabs_Permedia_2,
        _3DLabs_Permedia_2V,

        // SiS series
        SiS_6326,
        SiS_300,
        SiS_305,
        SiS_Mirage_315,

        // XGI Volari series
        XGI_XG40,
        XGI_XG41,
        XGI_XG42,

        // ATI/AMD series
        ATI_Rage_128, // Rage 128
        ATI_Rage_128_Pro, // Rage 128 Pro
        ATI_RV100, // RV100
        ATI_RV200, // RV200
        ATI_RV250, // RV250
        ATI_RV280, // RV280
        ATI_RV350, // RV350
        ATI_RV351, // RV351
        ATI_RV360, // RV360
        ATI_RV370, // RV370
        ATI_RV380, // RV380
        ATI_RV410, // RV410
        ATI_RV505, // RV505
        ATI_RV515, // RV515
        ATI_RV516, // RV516
        ATI_RV530, // RV530
        ATI_RV535, // RV535
        ATI_RV560, // RV560
        ATI_RV570, // RV570
        ATI_RV610, // RV610
        ATI_RV620, // RV620
        ATI_RV630, // RV630
        ATI_RV635, // RV635
        ATI_RV670, // RV670
        ATI_RV710, // RV710
        ATI_RV711, // RV711
        ATI_RV730, // RV730
        ATI_RV740, // RV740
        ATI_RV770, // RV770
        ATI_RV790, // RV790
        ATI_R100, // R100
        ATI_R200, // R200
        ATI_R250, // R250
        ATI_R300, // R300
        ATI_R350, // R350
        ATI_R360, // R360
        ATI_R420, // R420
        ATI_R423, // R423
        ATI_R430, // R430
        ATI_R480, // R480
        ATI_R481, // R481
        ATI_R520, // R520
        ATI_R580, // R580
        ATI_R580_PLUS, // R580+
        ATI_R600, // R600
        ATI_R680, // R680
        ATI_R700, // R700
        AMD_BARTS, // Barts
        AMD_CAICOS, // Caicos
        AMD_CEDAR, // Cedar
        AMD_TURKS, // Turks
        AMD_REDWOOD, // Redwood
        AMD_BAFFIN, // Baffin
        AMD_NAVI_24, // Navi 24
        ATI_M10, // Mobility M10
        ATI_M11, // Mobility M11
        ATI_M12, // Mobility M12
    };

    enum class GPUVariantID
    {
        ATI_Rage_128_GL, // Rage 128 GL (variant of Rage 128)
        ATI_RV200_7500, // RV200 7500 (variant of RV200) used by Radeon 7500
        ATI_RV200_7500_LE, // RV200 7500 LE (variant of RV200) used by Radeon 7500 LE
        ATI_RV250_9000, // RV250 9000 (variant of RV250) used by Radeon 9000
        ATI_RV280_9200_SE, // RV280 9200 SE (variant of RV280) used by Radeon 9200 SE
        ATI_R300_9600_TX, // R300 9600 TX (variant of R300) used by Radeon 9600 TX
        ATI_RV350_LX, // RV350 LX (variant of RV350) used by Radeon 9550
        ATI_RV350_LE, // RV350 LE (variant of RV350) used by Radeon 9600
        ATI_RV350_SE, // RV350 SE (variant of RV350) used by Radeon 9600 SE
        ATI_RV380_XT, // RV380 XT (variant of RV380)
        ATI_R420_XT, // R420 XT (variant of R420)
        ATI_R423_XT, // R423 XT (variant of R423)
        ATI_RV505_PRO, // RV505 Pro (variant of RV505)
        ATI_RV515_LE, // RV515 LE (variant of RV515)
        ATI_RV516_PRO, // RV516 Pro (variant of RV516)
        ATI_RV535_XT, // RV535 XT (variant of RV535) used by Radeon X1650 Pro
        ATI_RV570_XL, // RV570 XL (variant of RV570)
        ATI_R580_PLUS_XT, // R580+ XT (variant of R580+)
        ATI_RV610_LE, // RV610 LE (variant of RV610)
        ATI_RV610_PRO, // RV610 Pro (variant of RV610)
        ATI_RV620_LE, // RV620 LE (variant of RV620)
        ATI_RV630_PRO, // RV630 Pro (variant of RV630)
        ATI_RV670_PRO, // RV670 Pro (variant of RV670)
        ATI_RV730_XT, // RV730 XT (variant of RV730)
        AMD_BARTS_XT, // Barts XT (variant of Barts)
        AMD_KHALIDSTER, // Khalidster (variant of Caicos)
        AMD_CAICOS_XT, // Caicos XT (variant of Caicos)
        AMD_CAICOS_PRO, // Caicos Pro (variant of Caicos)
        AMD_CEDAR_PRO, // Cedar Pro (variant of Cedar)
        AMD_TURKS_LE, // Turks LE (variant of Turks)
        AMD_TURKS_PRO, // Turks Pro (variant of Turks)
        AMD_TURKS_PRO_L, // Turks Pro L (variant of Turks)
        AMD_REDWOOD_PRO, // Redwood Pro (variant of Redwood)
        AMD_BAFFIN_PRO, // Baffin Pro (variant of Baffin)
        AMD_NAVI_24_XL, // Navi 24 XL (variant of Navi 24)
    };
}

namespace std
{
    std::string to_string(const DataInfo::ManufacturerID &manufacturer, const bool fullName = false);
    std::string to_string(const DataInfo::ArchitectureID &architecture);
    std::string to_string(const DataInfo::GPUID &gpuID);
    std::string to_string(const DataInfo::GPUVariantID &gpuVariantID);
}
