//
//  CPU-M
//
//  (c) 2025-2026 TDolphin
//

#include "GfxCardTypes.hpp"

#include "amiga_std_light/iostream.hpp"
#include <algorithm>
#include <cctype>
#include <map>

namespace DataInfo
{
    std::optional<GfxCardID> StringToGfxCardID(const std::string &str)
    {
        static std::map<std::string, GfxCardID> map = {
            // 3dfx Voodoo series
            { "3dfx_voodoo3_2000", GfxCardID::_3dfx_Voodoo3_2000 },
            { "3dfx_voodoo3_3000", GfxCardID::_3dfx_Voodoo3_3000 },
            { "3dfx_voodoo3_3500", GfxCardID::_3dfx_Voodoo3_3500 },
            { "3dfx_voodoo4_4500", GfxCardID::_3dfx_Voodoo4_4500 },
            { "3dfx_voodoo5_5500", GfxCardID::_3dfx_Voodoo5_5500 },

            // 3D Labs Permedia series
            { "3dlabs_permedia_2", GfxCardID::_3DLabs_Permedia_2 },
            { "3dlabs_permedia_2v", GfxCardID::_3DLabs_Permedia_2V },

            // SiS series
            { "sis_6326", GfxCardID::SiS_6326 },
            { "sis_300", GfxCardID::SiS_300 },
            { "sis_305", GfxCardID::SiS_305 },
            { "sis_315", GfxCardID::SiS_315 },

            // XGI Volari series
            { "xgi_volari_v3xt", GfxCardID::XGI_Volari_V3XT },
            { "xgi_volari_v5", GfxCardID::XGI_Volari_V5 },
            { "xgi_volari_v8", GfxCardID::XGI_Volari_V8 },
            { "xgi_volari_v8_ultra", GfxCardID::XGI_Volari_V8_Ultra },

            // ATI/AMD Rage series
            { "ati_rage_128", GfxCardID::ATI_Rage_128 },
            { "ati_rage_128_gl", GfxCardID::ATI_Rage_128_GL },
            { "ati_rage_128_pro_ultra_gl", GfxCardID::ATI_Rage_128_Pro_Ultra_GL },
            { "ati_rage_128_pro", GfxCardID::ATI_Rage_128_Pro },
            { "ati_rage_128_pro_ultra", GfxCardID::ATI_Rage_128_Pro_Ultra },

            // ATI/AMD Radeon R100 series (7xxx)
            { "ati_radeon_7000", GfxCardID::ATI_Radeon_7000 },
            { "ati_radeon_7100", GfxCardID::ATI_Radeon_7100 },
            { "ati_radeon_7200", GfxCardID::ATI_Radeon_7200 },
            { "ati_radeon_7500", GfxCardID::ATI_Radeon_7500 },
            { "ati_radeon_7500_le", GfxCardID::ATI_Radeon_7500_LE },

            // ATI/AMD Radeon R(V)2x0 series (8xxx-9xxx)
            { "ati_radeon_8500_le", GfxCardID::ATI_Radeon_8500_LE },
            { "ati_radeon_8500", GfxCardID::ATI_Radeon_8500 },
            { "ati_radeon_8500_dv", GfxCardID::ATI_Radeon_8500_DV },
            { "ati_radeon_9000", GfxCardID::ATI_Radeon_9000 },
            { "ati_radeon_9000_pro", GfxCardID::ATI_Radeon_9000_Pro },
            { "ati_radeon_9100", GfxCardID::ATI_Radeon_9100 },
            { "ati_radeon_9100_le", GfxCardID::ATI_Radeon_9100_LE },
            { "ati_radeon_9200", GfxCardID::ATI_Radeon_9200 },
            { "ati_radeon_9200_se", GfxCardID::ATI_Radeon_9200_SE },
            { "ati_radeon_9200_pro", GfxCardID::ATI_Radeon_9200_Pro },
            { "ati_radeon_9250", GfxCardID::ATI_Radeon_9250 },
            { "ati_radeon_9500", GfxCardID::ATI_Radeon_9500 },
            { "ati_radeon_9500_pro", GfxCardID::ATI_Radeon_9500_Pro },
            { "ati_radeon_9550_se", GfxCardID::ATI_Radeon_9550_SE },
            { "ati_radeon_9550", GfxCardID::ATI_Radeon_9550 },
            { "ati_radeon_9550_xt", GfxCardID::ATI_Radeon_9550_XT },
            { "ati_radeon_9550_mobile", GfxCardID::ATI_Radeon_9550_Mobile },
            { "ati_radeon_9600_mobile", GfxCardID::ATI_Radeon_9600_Mobile },
            { "ati_radeon_9600", GfxCardID::ATI_Radeon_9600 },
            { "ati_radeon_9600_pro", GfxCardID::ATI_Radeon_9600_Pro },
            { "ati_radeon_9650", GfxCardID::ATI_Radeon_9650 },
            { "ati_radeon_9600_tx", GfxCardID::ATI_Radeon_9600_TX },
            { "ati_radeon_9600_se", GfxCardID::ATI_Radeon_9600_SE },
            { "ati_radeon_9600_xt", GfxCardID::ATI_Radeon_9600_XT },
            { "ati_radeon_9700_pro", GfxCardID::ATI_Radeon_9700_Pro },
            { "ati_radeon_9700_mobile", GfxCardID::ATI_Radeon_9700_Mobile },
            { "ati_radeon_9800_se", GfxCardID::ATI_Radeon_9800_SE },
            { "ati_radeon_9800", GfxCardID::ATI_Radeon_9800 },
            { "ati_radeon_9800_pro", GfxCardID::ATI_Radeon_9800_Pro },
            { "ati_radeon_9800_xxl", GfxCardID::ATI_Radeon_9800_XXL },
            { "ati_radeon_9800_xt", GfxCardID::ATI_Radeon_9800_XT },

            // ATI/AMD Radeon R300-R500 series (X series)
            { "ati_radeon_x300", GfxCardID::ATI_Radeon_X300 },
            { "ati_radeon_x300_le", GfxCardID::ATI_Radeon_X300_LE },
            { "ati_radeon_x300_se", GfxCardID::ATI_Radeon_X300_SE },
            { "ati_radeon_x300_se_hypermemory", GfxCardID::ATI_Radeon_X300_SE_HyperMemory },
            { "ati_radeon_x550", GfxCardID::ATI_Radeon_X550 },
            { "ati_radeon_x550_hypermemory", GfxCardID::ATI_Radeon_X550_HyperMemory },
            { "ati_radeon_x550_xtx", GfxCardID::ATI_Radeon_X550_XTX },
            { "ati_radeon_x600_se", GfxCardID::ATI_Radeon_X600_SE },
            { "ati_radeon_x600", GfxCardID::ATI_Radeon_X600 },
            { "ati_radeon_x600_pro_rv370", GfxCardID::ATI_Radeon_X600_Pro_RV370 },
            { "ati_radeon_x600_pro_rv380", GfxCardID::ATI_Radeon_X600_Pro_RV380 },
            { "ati_radeon_x600_xt", GfxCardID::ATI_Radeon_X600_XT },
            { "ati_radeon_x800_xt_agp", GfxCardID::ATI_Radeon_X800_XT_AGP },
            { "ati_radeon_x800_xt", GfxCardID::ATI_Radeon_X800_XT },
            { "ati_radeon_x1050_agp", GfxCardID::ATI_Radeon_X1050_AGP },
            { "ati_radeon_x1050", GfxCardID::ATI_Radeon_X1050 },
            { "ati_radeon_x1300", GfxCardID::ATI_Radeon_X1300 },
            { "ati_radeon_x1300_pro", GfxCardID::ATI_Radeon_X1300_Pro },
            { "ati_radeon_x1550", GfxCardID::ATI_Radeon_X1550 },
            { "ati_radeon_x1600", GfxCardID::ATI_Radeon_X1600 },
            { "ati_radeon_x1600_pro", GfxCardID::ATI_Radeon_X1600_Pro },
            { "ati_radeon_x1650_pro", GfxCardID::ATI_Radeon_X1650_Pro },
            { "ati_radeon_x1800", GfxCardID::ATI_Radeon_X1800 },
            { "ati_radeon_x1900_gt", GfxCardID::ATI_Radeon_X1900_GT },
            { "ati_radeon_x1900_xt", GfxCardID::ATI_Radeon_X1900_XT },
            { "ati_radeon_x1900_pro", GfxCardID::ATI_Radeon_X1900_Pro },
            { "ati_radeon_x1950_xt", GfxCardID::ATI_Radeon_X1950_XT },
            { "ati_radeon_x1950_xtx", GfxCardID::ATI_Radeon_X1950_XTX },
            { "ati_radeon_x1950_pro", GfxCardID::ATI_Radeon_X1950_Pro },
            { "ati_radeon_x1950_gt", GfxCardID::ATI_Radeon_X1950_GT },
            { "ati_firegl_x3", GfxCardID::ATI_FireGL_X3 },

            // AMD Radeon HD 2xxx series
            { "amd_radeon_hd_2350", GfxCardID::AMD_Radeon_HD_2350 },
            { "amd_radeon_hd_2400", GfxCardID::AMD_Radeon_HD_2400 },
            { "amd_radeon_hd_2400_pro", GfxCardID::AMD_Radeon_HD_2400_Pro },
            { "amd_radeon_hd_2400_xt", GfxCardID::AMD_Radeon_HD_2400_XT },
            { "amd_radeon_hd_2600", GfxCardID::AMD_Radeon_HD_2600 },
            { "amd_radeon_hd_2600_pro", GfxCardID::AMD_Radeon_HD_2600_Pro },
            { "amd_radeon_hd_2600_xt", GfxCardID::AMD_Radeon_HD_2600_XT },
            { "amd_radeon_hd_2900_gt", GfxCardID::AMD_Radeon_HD_2900_GT },
            { "amd_radeon_hd_2900_pro", GfxCardID::AMD_Radeon_HD_2900_Pro },
            { "amd_radeon_hd_2900_xt", GfxCardID::AMD_Radeon_HD_2900_XT },

            // AMD Radeon HD 3xxx series
            { "amd_radeon_hd_3450", GfxCardID::AMD_Radeon_HD_3450 },
            { "amd_radeon_hd_3470", GfxCardID::AMD_Radeon_HD_3470 },
            { "amd_radeon_hd_3550", GfxCardID::AMD_Radeon_HD_3550 },
            { "amd_radeon_hd_3570", GfxCardID::AMD_Radeon_HD_3570 },
            { "amd_radeon_hd_3610", GfxCardID::AMD_Radeon_HD_3610 },
            { "amd_radeon_hd_3650", GfxCardID::AMD_Radeon_HD_3650 },
            { "amd_radeon_hd_3730", GfxCardID::AMD_Radeon_HD_3730 },
            { "amd_radeon_hd_3750", GfxCardID::AMD_Radeon_HD_3750 },
            { "amd_radeon_hd_3830", GfxCardID::AMD_Radeon_HD_3830 },
            { "amd_radeon_hd_3850", GfxCardID::AMD_Radeon_HD_3850 },
            { "amd_radeon_hd_3870", GfxCardID::AMD_Radeon_HD_3870 },

            // AMD Radeon HD 4xxx series
            { "amd_radeon_hd_4350", GfxCardID::AMD_Radeon_HD_4350 },
            { "amd_radeon_hd_4550", GfxCardID::AMD_Radeon_HD_4550 },
            { "amd_radeon_hd_4570", GfxCardID::AMD_Radeon_HD_4570 },
            { "amd_radeon_hd_4580", GfxCardID::AMD_Radeon_HD_4580 },
            { "amd_radeon_hd_4670", GfxCardID::AMD_Radeon_HD_4670 },
            { "amd_radeon_hd_4750", GfxCardID::AMD_Radeon_HD_4750 },
            { "amd_radeon_hd_4770", GfxCardID::AMD_Radeon_HD_4770 },
            { "amd_radeon_hd_4810", GfxCardID::AMD_Radeon_HD_4810 },
            { "amd_radeon_hd_4830", GfxCardID::AMD_Radeon_HD_4830 },
            { "amd_radeon_hd_4850", GfxCardID::AMD_Radeon_HD_4850 },
            { "amd_radeon_hd_4860", GfxCardID::AMD_Radeon_HD_4860 },
            { "amd_radeon_hd_4870", GfxCardID::AMD_Radeon_HD_4870 },
            { "amd_radeon_hd_4890", GfxCardID::AMD_Radeon_HD_4890 },

            // AMD Radeon HD 5xxx series
            { "amd_radeon_hd_5450", GfxCardID::AMD_Radeon_HD_5450 },
            { "amd_radeon_hd_5470", GfxCardID::AMD_Radeon_HD_5470 },
            { "amd_radeon_hd_5550", GfxCardID::AMD_Radeon_HD_5550 },
            { "amd_radeon_hd_5570", GfxCardID::AMD_Radeon_HD_5570 },
            { "amd_radeon_hd_5610", GfxCardID::AMD_Radeon_HD_5610 },
            { "amd_radeon_hd_5670", GfxCardID::AMD_Radeon_HD_5670 },
            { "amd_radeon_hd_5750", GfxCardID::AMD_Radeon_HD_5750 },
            { "amd_radeon_hd_5770", GfxCardID::AMD_Radeon_HD_5770 },
            { "amd_radeon_hd_5830", GfxCardID::AMD_Radeon_HD_5830 },
            { "amd_radeon_hd_5850", GfxCardID::AMD_Radeon_HD_5850 },
            { "amd_radeon_hd_5870", GfxCardID::AMD_Radeon_HD_5870 },
            { "amd_radeon_hd_5870_eyefinity_edition", GfxCardID::AMD_Radeon_HD_5870_Eyefinity_Edition },

            // AMD Radeon HD 6xxx series
            { "amd_radeon_hd_6230", GfxCardID::AMD_Radeon_HD_6230 },
            { "amd_radeon_hd_6250", GfxCardID::AMD_Radeon_HD_6250 },
            { "amd_radeon_hd_6350", GfxCardID::AMD_Radeon_HD_6350 },
            { "amd_radeon_hd_6350", GfxCardID::AMD_Radeon_HD_6350 },
            { "amd_radeon_hd_6450", GfxCardID::AMD_Radeon_HD_6450 },
            { "amd_radeon_hd_6510", GfxCardID::AMD_Radeon_HD_6510 },
            { "amd_radeon_hd_6530", GfxCardID::AMD_Radeon_HD_6530 },
            { "amd_radeon_hd_6570", GfxCardID::AMD_Radeon_HD_6570 },
            { "amd_radeon_hd_6670", GfxCardID::AMD_Radeon_HD_6670 },
            { "amd_radeon_hd_6750", GfxCardID::AMD_Radeon_HD_6750 },
            { "amd_radeon_hd_6770", GfxCardID::AMD_Radeon_HD_6770 },
            { "amd_radeon_hd_6790", GfxCardID::AMD_Radeon_HD_6790 },
            { "amd_radeon_hd_6850", GfxCardID::AMD_Radeon_HD_6850 },
            { "amd_radeon_hd_6870", GfxCardID::AMD_Radeon_HD_6870 },

            // AMD Radeon HD 7xxx series
            { "amd_radeon_hd_7350", GfxCardID::AMD_Radeon_HD_7350 },
            { "amd_radeon_hd_7450", GfxCardID::AMD_Radeon_HD_7450 },
            { "amd_radeon_hd_7470", GfxCardID::AMD_Radeon_HD_7470 },
            { "amd_radeon_hd_7510", GfxCardID::AMD_Radeon_HD_7510 },
            { "amd_radeon_hd_7570", GfxCardID::AMD_Radeon_HD_7570 },
            { "amd_radeon_hd_7670", GfxCardID::AMD_Radeon_HD_7670 },

            // AMD Radeon HD 8xxx series
            { "amd_radeon_hd_8350", GfxCardID::AMD_Radeon_HD_8350 },
            { "amd_radeon_hd_8450", GfxCardID::AMD_Radeon_HD_8450 },
            { "amd_radeon_hd_8470", GfxCardID::AMD_Radeon_HD_8470 },
            { "amd_radeon_hd_8490", GfxCardID::AMD_Radeon_HD_8490 },
            { "amd_radeon_hd_8510", GfxCardID::AMD_Radeon_HD_8510 },
            { "amd_radeon_hd_8550", GfxCardID::AMD_Radeon_HD_8550 },

            // AMD Radeon R5 series
            { "amd_radeon_r5_210", GfxCardID::AMD_Radeon_R5_210 },
            { "amd_radeon_r5_220", GfxCardID::AMD_Radeon_R5_220 },
            { "amd_radeon_r5_230", GfxCardID::AMD_Radeon_R5_230 },
            { "amd_radeon_r5_235", GfxCardID::AMD_Radeon_R5_235 },
            { "amd_radeon_r5_235x", GfxCardID::AMD_Radeon_R5_235X },

            // AMD FirePro series
            { "amd_firepro_v3800", GfxCardID::AMD_FirePro_V3800 },
            { "amd_firepro_v4800", GfxCardID::AMD_FirePro_V4800 },

            // AMD Radeon RX 000 series
            { "amd_radeon_rx_460", GfxCardID::AMD_Radeon_RX_460 },
            { "amd_radeon_rx_550", GfxCardID::AMD_Radeon_RX_550 },
            { "amd_radeon_rx_560", GfxCardID::AMD_Radeon_RX_560 },
            { "amd_radeon_rx_560x", GfxCardID::AMD_Radeon_RX_560X },

            // AMD Radeon RX 6000 series
            { "amd_radeon_rx_6400", GfxCardID::AMD_Radeon_RX_6400 },

            // Nvidia RIVA series
            { "nvidia_riva_128", GfxCardID::Nvidia_RIVA_128 },
            { "nvidia_riva_128zx", GfxCardID::Nvidia_RIVA_128ZX },
            { "nvidia_riva_tnt", GfxCardID::Nvidia_RIVA_TNT },
            { "nvidia_riva_vanta_lt", GfxCardID::Nvidia_RIVA_Vanta_LT },
            { "nvidia_riva_vanta", GfxCardID::Nvidia_RIVA_Vanta },
            { "nvidia_riva_tnt2_m64", GfxCardID::Nvidia_RIVA_TNT2_M64 },
            { "nvidia_riva_tnt2", GfxCardID::Nvidia_RIVA_TNT2 },
            { "nvidia_riva_tnt2_pro", GfxCardID::Nvidia_RIVA_TNT2_Pro },
            { "nvidia_riva_tnt2_ultra", GfxCardID::Nvidia_RIVA_TNT2_Ultra },

            // Nvidia GeForce 256 series
            { "nvidia_geforce_256_sdr", GfxCardID::Nvidia_GeForce_256_SDR },
            { "nvidia_geforce_256_ddr", GfxCardID::Nvidia_GeForce_256_DDR },

            // Nvidia GeForce 2 series
            { "nvidia_geforce2_mx_200", GfxCardID::Nvidia_GeForce2_MX_200 },
            { "nvidia_geforce2_mx", GfxCardID::Nvidia_GeForce2_MX },
            { "nvidia_geforce2_mx_400", GfxCardID::Nvidia_GeForce2_MX_400 },
            { "nvidia_geforce2_gts", GfxCardID::Nvidia_GeForce2_GTS },
            { "nvidia_geforce2_pro", GfxCardID::Nvidia_GeForce2_Pro },
            { "nvidia_geforce2_ti", GfxCardID::Nvidia_GeForce2_Ti },
            { "nvidia_geforce2_ti_vx", GfxCardID::Nvidia_GeForce2_Ti_VX },
            { "nvidia_geforce2_ultra", GfxCardID::Nvidia_GeForce2_Ultra },

            // Nvidia GeForce 3 series
            { "nvidia_geforce3_ti200", GfxCardID::Nvidia_GeForce3_Ti200 },
            { "nvidia_geforce3", GfxCardID::Nvidia_GeForce3 },
            { "nvidia_geforce3_ti500", GfxCardID::Nvidia_GeForce3_Ti500 },

            // Nvidia GeForce 4 series
            { "nvidia_geforce4_mx_420", GfxCardID::Nvidia_GeForce4_MX_420 },
            { "nvidia_geforce4_mx_440_se", GfxCardID::Nvidia_GeForce4_MX_440_SE },
            { "nvidia_geforce4_mx_440", GfxCardID::Nvidia_GeForce4_MX_440 },
            { "nvidia_geforce4_mx_440_mac_edition", GfxCardID::Nvidia_GeForce4_MX_440_Mac_Edition },
            { "nvidia_geforce4_mx_440_8x", GfxCardID::Nvidia_GeForce4_MX_440_8x },
            { "nvidia_geforce4_mx_460", GfxCardID::Nvidia_GeForce4_MX_460 },
            { "nvidia_geforce4_mx_4000", GfxCardID::Nvidia_GeForce4_MX_4000 },
            { "nvidia_geforce4_mx_4000_rev_2", GfxCardID::Nvidia_GeForce4_MX_4000_Rev_2 },
            { "nvidia_geforce4_ti_4200", GfxCardID::Nvidia_GeForce4_Ti_4200 },
            { "nvidia_geforce4_ti_4200_8x", GfxCardID::Nvidia_GeForce4_Ti_4200_8x },
            { "nvidia_geforce_pcx_4300", GfxCardID::Nvidia_GeForce_PCX_4300 },
            { "nvidia_geforce4_ti_4400", GfxCardID::Nvidia_GeForce4_Ti_4400 },
            { "nvidia_geforce4_ti_4600", GfxCardID::Nvidia_GeForce4_Ti_4600 },
            { "nvidia_geforce4_ti_4800_se", GfxCardID::Nvidia_GeForce4_Ti_4800_SE },
            { "nvidia_geforce4_ti_4800", GfxCardID::Nvidia_GeForce4_Ti_4800 },

            // Nvidia GeForce 5000 series
            { "nvidia_geforce_fx_5100", GfxCardID::Nvidia_GeForce_FX_5100 },
            { "nvidia_geforce_fx_5200_le", GfxCardID::Nvidia_GeForce_FX_5200_LE },
            { "nvidia_geforce_fx_5200", GfxCardID::Nvidia_GeForce_FX_5200 },
            { "nvidia_geforce_fx_5200_rev_2", GfxCardID::Nvidia_GeForce_FX_5200_Rev_2 },
            { "nvidia_geforce_fx_5200_ultra_mac_edition", GfxCardID::Nvidia_GeForce_FX_5200_Ultra_Mac_Edition },
            { "nvidia_geforce_fx_5200_ultra", GfxCardID::Nvidia_GeForce_FX_5200_Ultra },
            { "nvidia_geforce_pcx_5300", GfxCardID::Nvidia_GeForce_PCX_5300 },
            { "nvidia_geforce_fx_5500", GfxCardID::Nvidia_GeForce_FX_5500 },
            { "nvidia_geforce_fx_5600_xt", GfxCardID::Nvidia_GeForce_FX_5600_XT },
            { "nvidia_geforce_fx_5600", GfxCardID::Nvidia_GeForce_FX_5600 },
            { "nvidia_geforce_fx_5600_ultra", GfxCardID::Nvidia_GeForce_FX_5600_Ultra },
            { "nvidia_geforce_fx_5700_ve", GfxCardID::Nvidia_GeForce_FX_5700_VE },
            { "nvidia_geforce_fx_5700_le", GfxCardID::Nvidia_GeForce_FX_5700_LE },
            { "nvidia_geforce_fx_5700_ep", GfxCardID::Nvidia_GeForce_FX_5700_EP },
            { "nvidia_geforce_fx_5700_e_s", GfxCardID::Nvidia_GeForce_FX_5700_E_S },
            { "nvidia_geforce_fx_5700", GfxCardID::Nvidia_GeForce_FX_5700 },
            { "nvidia_geforce_fx_5700_ultra", GfxCardID::Nvidia_GeForce_FX_5700_Ultra },
            { "nvidia_geforce_pcx_5750", GfxCardID::Nvidia_GeForce_PCX_5750 },
            { "nvidia_geforce_fx_5800", GfxCardID::Nvidia_GeForce_FX_5800 },
            { "nvidia_geforce_fx_5800_ultra", GfxCardID::Nvidia_GeForce_FX_5800_Ultra },
            { "nvidia_geforce_fx_5900_zt", GfxCardID::Nvidia_GeForce_FX_5900_ZT },
            { "nvidia_geforce_fx_5900_xt", GfxCardID::Nvidia_GeForce_FX_5900_XT },
            { "nvidia_geforce_fx_5900", GfxCardID::Nvidia_GeForce_FX_5900 },
            { "nvidia_geforce_pcx_5900", GfxCardID::Nvidia_GeForce_PCX_5900 },
            { "nvidia_geforce_fx_5900_ultra", GfxCardID::Nvidia_GeForce_FX_5900_Ultra },
            { "nvidia_geforce_fx_5950_ultra", GfxCardID::Nvidia_GeForce_FX_5950_Ultra },

            // Nvidia GeForce 6000 series
            { "nvidia_geforce_6100", GfxCardID::Nvidia_GeForce_6100 },
            { "nvidia_geforce_6200_se_turbocache", GfxCardID::Nvidia_GeForce_6200_SE_TurboCache },
            { "nvidia_geforce_6200_le", GfxCardID::Nvidia_GeForce_6200_LE },
            { "nvidia_geforce_6200_le_512", GfxCardID::Nvidia_GeForce_6200_LE_512 },
            { "nvidia_geforce_6200_le", GfxCardID::Nvidia_GeForce_6200_LE },
            { "nvidia_geforce_6200_pci", GfxCardID::Nvidia_GeForce_6200_PCI },
            { "nvidia_geforce_6200_turbocache", GfxCardID::Nvidia_GeForce_6200_TurboCache },
            { "nvidia_geforce_6200_agp", GfxCardID::Nvidia_GeForce_6200_AGP },
            { "nvidia_geforce_6200", GfxCardID::Nvidia_GeForce_6200 },
            { "nvidia_geforce_6200_x2", GfxCardID::Nvidia_GeForce_6200_X2 },
            { "nvidia_geforce_6500", GfxCardID::Nvidia_GeForce_6500 },
            { "nvidia_geforce_6600_ve", GfxCardID::Nvidia_GeForce_6600_VE },
            { "nvidia_geforce_6600_le", GfxCardID::Nvidia_GeForce_6600_LE },
            { "nvidia_geforce_6600", GfxCardID::Nvidia_GeForce_6600 },
            { "nvidia_geforce_6600_gt", GfxCardID::Nvidia_GeForce_6600_GT },
            { "nvidia_geforce_6600_gt_dual", GfxCardID::Nvidia_GeForce_6600_GT_Dual },
            { "nvidia_geforce_6610_xl", GfxCardID::Nvidia_GeForce_6610_XL },
            { "nvidia_geforce_6700_xl", GfxCardID::Nvidia_GeForce_6700_XL },
            { "nvidia_geforce_6800_xe", GfxCardID::Nvidia_GeForce_6800_XE },
            { "nvidia_geforce_6800_le_agp", GfxCardID::Nvidia_GeForce_6800_LE_AGP },
            { "nvidia_geforce_6800_xt", GfxCardID::Nvidia_GeForce_6800_XT },
            { "nvidia_geforce_6800", GfxCardID::Nvidia_GeForce_6800 },
            { "nvidia_geforce_6800_gto", GfxCardID::Nvidia_GeForce_6800_GTO },
            { "nvidia_geforce_6800_gs", GfxCardID::Nvidia_GeForce_6800_GS },
            { "nvidia_geforce_6800_gt_agp", GfxCardID::Nvidia_GeForce_6800_GT_AGP },
            { "nvidia_geforce_6800_gt_ddl", GfxCardID::Nvidia_GeForce_6800_GT_DDL },
            { "nvidia_geforce_6800_gt", GfxCardID::Nvidia_GeForce_6800_GT },
            { "nvidia_geforce_6800_gt_dual", GfxCardID::Nvidia_GeForce_6800_GT_Dual },
            { "nvidia_geforce_6800_ultra_agp", GfxCardID::Nvidia_GeForce_6800_Ultra_AGP },
            { "nvidia_geforce_6800_ultra_ddl", GfxCardID::Nvidia_GeForce_6800_Ultra_DDL },
            { "nvidia_geforce_6800_ultra", GfxCardID::Nvidia_GeForce_6800_Ultra },

        };

        std::string lowerStr = str;
        std::transform(lowerStr.begin(), lowerStr.end(), lowerStr.begin(), [](unsigned char c) { return std::tolower(c); });

        auto it = map.find(lowerStr);
        if (it != map.end())
            return it->second;

        std::cerr << __PRETTY_FUNCTION__ << ": Unknown graphics card string: " << str << std::endl;

        return std::nullopt;
    }
}
