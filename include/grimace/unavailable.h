#if !defined(GRIMACE_CE)
#error "include windows.h first"
#endif

#if GRIMACE_WCE == 211 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce211.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce211-embedded.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPCPRO)
#include <grimace/unavailable/arm-ce211-hpcpro.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce212.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce212-embedded.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce3.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce3-embedded.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC2000)
#include <grimace/unavailable/arm-ce3-hpc2000.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/arm-ce3-pocketpc.h>
#endif
#if GRIMACE_WCE == 410 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce41.h>
#endif
#if GRIMACE_WCE == 410 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce41-embedded.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce42.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce42-embedded.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/arm-ce42-pocketpc.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce421.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/arm-ce421-pocketpc.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_SMARTPHONE)
#include <grimace/unavailable/arm-ce421-smartphone.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce5.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce5-embedded.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce51.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/arm-ce51-pocketpc.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_SMARTPHONE)
#include <grimace/unavailable/arm-ce51-smartphone.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce52.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/arm-ce52-pocketpc.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_SMARTPHONE)
#include <grimace/unavailable/arm-ce52-smartphone.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/arm-ce6.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_BRAIN)
#include <grimace/unavailable/arm-ce6-brain.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/arm-ce6-embedded.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce1.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC)
#include <grimace/unavailable/mips-ce1-hpc.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce2.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC)
#include <grimace/unavailable/mips-ce2-hpc.h>
#endif
#if GRIMACE_WCE == 201 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce201.h>
#endif
#if GRIMACE_WCE == 201 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_PALMSIZE)
#include <grimace/unavailable/mips-ce201-palmsize.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce211.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPCPRO)
#include <grimace/unavailable/mips-ce211-hpcpro.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_PALMSIZE)
#include <grimace/unavailable/mips-ce211-palmsize.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce212.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/mips-ce212-embedded.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce3.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/mips-ce3-embedded.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC2000)
#include <grimace/unavailable/mips-ce3-hpc2000.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/mips-ce3-pocketpc.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce42.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/mips-ce42-embedded.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/mips-ce6.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_MIPS && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_EMBEDDED)
#include <grimace/unavailable/mips-ce6-embedded.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/sh3-ce1.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC)
#include <grimace/unavailable/sh3-ce1-hpc.h>
#endif
#if GRIMACE_WCE == 101 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/sh3-ce101.h>
#endif
#if GRIMACE_WCE == 101 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC)
#include <grimace/unavailable/sh3-ce101-hpc.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/sh3-ce2.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPC)
#include <grimace/unavailable/sh3-ce2-hpc.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/sh3-ce211.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_HPCPRO)
#include <grimace/unavailable/sh3-ce211-hpcpro.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && !defined(GRIMACE_PLATFORM)
#include <grimace/unavailable/sh3-ce3.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_SH3 && !defined(GRIMACE_DEVICE) && defined(GRIMACE_PLATFORM_POCKETPC)
#include <grimace/unavailable/sh3-ce3-pocketpc.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_X86 && !defined(GRIMACE_DEVICE)
#include <grimace/unavailable/x86-ce2.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_ASUS_A6X6__WWE_LITE_WM6_1)
#include <grimace/unavailable/arm-ce52-asus_a6x6__wwe_lite_wm6_1.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_ASUS_A6X6_WM6)
#include <grimace/unavailable/arm-ce52-asus_a6x6_wm6.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && defined(GRIMACE_DEVICE_ASUS_P525_WM6)
#include <grimace/unavailable/arm-ce51-asus_p525_wm6.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_PWA7300)
#include <grimace/unavailable/arm-ce6-pwa7300.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_PWG5300)
#include <grimace/unavailable/arm-ce6-pwg5300.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_PWSH2)
#include <grimace/unavailable/arm-ce6-pwsh2.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_PWSB1)
#include <grimace/unavailable/arm-ce6-pwsb1.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_PWSH4)
#include <grimace/unavailable/arm-ce6-pwsh4.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_BE300)
#include <grimace/unavailable/mips-ce3-casio_be300.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_A11_CE1)
#include <grimace/unavailable/sh3-ce1-casio_cassiopeia_a11_ce1.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_A11_CE2)
#include <grimace/unavailable/sh3-ce2-casio_cassiopeia_a11_ce2.h>
#endif
#if GRIMACE_WCE == 101 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_A51_CE1)
#include <grimace/unavailable/sh3-ce101-casio_cassiopeia_a51_ce1.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_E55)
#include <grimace/unavailable/mips-ce211-casio_cassiopeia_e55.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_E700)
#include <grimace/unavailable/mips-ce3-casio_cassiopeia_e700.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_EM500_PPC2000)
#include <grimace/unavailable/mips-ce3-casio_cassiopeia_em500_ppc2000.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_CASIO_CASSIOPEIA_PA2400U_CE2)
#include <grimace/unavailable/sh3-ce2-casio_cassiopeia_pa2400u_ce2.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_MESSAGECAM_CE212)
#include <grimace/unavailable/mips-ce212-casio_messagecam_ce212.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_POCKETPOSTPET_CE212)
#include <grimace/unavailable/mips-ce212-casio_pocketpostpet_ce212.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_CASIO_TORICOMAIL_CE212)
#include <grimace/unavailable/mips-ce212-casio_toricomail_ce212.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_CERFOS)
#include <grimace/unavailable/arm-ce6-cerfos.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_COMPAQ_AERO_1520)
#include <grimace/unavailable/mips-ce211-compaq_aero_1520.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_COMPAQ_C2010C_CE2_NO)
#include <grimace/unavailable/mips-ce2-compaq_c2010c_ce2_no.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DELL_AXIM_X50_WM2003SE)
#include <grimace/unavailable/arm-ce421-dell_axim_x50_wm2003se.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_CE5)
#include <grimace/unavailable/arm-ce5-devemu_ce5.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_CE6)
#include <grimace/unavailable/arm-ce6-devemu_ce6.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_CE6_XP)
#include <grimace/unavailable/arm-ce6-devemu_ce6_xp.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_CE6_ALT_CONTROLS)
#include <grimace/unavailable/arm-ce6-devemu_ce6_alt_controls.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_CE6_ALT_CONTROLS_XP)
#include <grimace/unavailable/arm-ce6-devemu_ce6_alt_controls_xp.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_CE6_QVGA)
#include <grimace/unavailable/arm-ce6-devemu_ce6_qvga.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM2003SE)
#include <grimace/unavailable/arm-ce421-devemu_wm2003se.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM2003SE_VGA)
#include <grimace/unavailable/arm-ce421-devemu_wm2003se_vga.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM2003SESP)
#include <grimace/unavailable/arm-ce421-devemu_wm2003sesp.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM2003SESP_QVGA)
#include <grimace/unavailable/arm-ce421-devemu_wm2003sesp_qvga.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM5)
#include <grimace/unavailable/arm-ce51-devemu_wm5.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM52)
#include <grimace/unavailable/arm-ce51-devemu_wm52.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM52SP)
#include <grimace/unavailable/arm-ce51-devemu_wm52sp.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM5SP)
#include <grimace/unavailable/arm-ce51-devemu_wm5sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM6)
#include <grimace/unavailable/arm-ce52-devemu_wm6.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM602)
#include <grimace/unavailable/arm-ce52-devemu_wm602.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM602SP)
#include <grimace/unavailable/arm-ce52-devemu_wm602sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM61)
#include <grimace/unavailable/arm-ce52-devemu_wm61.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM614)
#include <grimace/unavailable/arm-ce52-devemu_wm614.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM614SP)
#include <grimace/unavailable/arm-ce52-devemu_wm614sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM61SP)
#include <grimace/unavailable/arm-ce52-devemu_wm61sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM65)
#include <grimace/unavailable/arm-ce52-devemu_wm65.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM653)
#include <grimace/unavailable/arm-ce52-devemu_wm653.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM653_WQVGA)
#include <grimace/unavailable/arm-ce52-devemu_wm653_wqvga.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM653_VGA)
#include <grimace/unavailable/arm-ce52-devemu_wm653_vga.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM653_WVGA)
#include <grimace/unavailable/arm-ce52-devemu_wm653_wvga.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM653SP)
#include <grimace/unavailable/arm-ce52-devemu_wm653sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM65_VGA)
#include <grimace/unavailable/arm-ce52-devemu_wm65_vga.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM65SP)
#include <grimace/unavailable/arm-ce52-devemu_wm65sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM6_VGA)
#include <grimace/unavailable/arm-ce52-devemu_wm6_vga.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM6SP)
#include <grimace/unavailable/arm-ce52-devemu_wm6sp.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_DEVEMU_WM6SP_QVGA)
#include <grimace/unavailable/arm-ce52-devemu_wm6sp_qvga.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && defined(GRIMACE_DEVICE_FALCON_4220__4_10)
#include <grimace/unavailable/arm-ce42-falcon_4220__4_10.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_HITACHI_HPW_200EC_CE2)
#include <grimace/unavailable/sh3-ce2-hitachi_hpw_200ec_ce2.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_HP_300LX_CE1)
#include <grimace/unavailable/sh3-ce1-hp_300lx_ce1.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_HP_320LX_CE2)
#include <grimace/unavailable/sh3-ce2-hp_320lx_ce2.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_HP_360LX_CE2)
#include <grimace/unavailable/sh3-ce2-hp_360lx_ce2.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_HP_620LX_CE2)
#include <grimace/unavailable/sh3-ce2-hp_620lx_ce2.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_IBM_WORKPAD_Z50)
#include <grimace/unavailable/mips-ce211-ibm_workpad_z50.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3100_PPC2000)
#include <grimace/unavailable/arm-ce3-ipaq_h3100_ppc2000.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3100_PPC2002)
#include <grimace/unavailable/arm-ce3-ipaq_h3100_ppc2002.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9456_DE)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9456_de.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9456_ES)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9456_es.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9456_FR)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9456_fr.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9456_IT)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9456_it.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9558_JA)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9558_ja.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9567_ZH_HANS)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9567_zh_hans.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9567_ZH_HANT)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9567_zh_hant.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9616_DE)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9616_de.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9616_ES)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9616_es.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9616_FR)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9616_fr.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2000_9616_IT)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2000_9616_it.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H3600_PPC2002)
#include <grimace/unavailable/arm-ce3-ipaq_h3600_ppc2002.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_H4150_WM2003)
#include <grimace/unavailable/arm-ce42-ipaq_h4150_wm2003.h>
#endif
#if GRIMACE_WCE == 501 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_RX1950_WM5)
#include <grimace/unavailable/arm-ce51-ipaq_rx1950_wm5.h>
#endif
#if GRIMACE_WCE == 421 && GRIMACE_ARM && defined(GRIMACE_DEVICE_IPAQ_RX3715_WM2003SE)
#include <grimace/unavailable/arm-ce421-ipaq_rx3715_wm2003se.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_JORNADA525_PPC2000)
#include <grimace/unavailable/sh3-ce3-jornada525_ppc2000.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_JORNADA540_PPC2000_9357_DE)
#include <grimace/unavailable/sh3-ce3-jornada540_ppc2000_9357_de.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_JORNADA548_PPC2000)
#include <grimace/unavailable/sh3-ce3-jornada548_ppc2000.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_JORNADA567_PPC2002)
#include <grimace/unavailable/arm-ce3-jornada567_ppc2002.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_SH3 && defined(GRIMACE_DEVICE_JORNADA680)
#include <grimace/unavailable/sh3-ce211-jornada680.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_JORNADA720)
#include <grimace/unavailable/arm-ce3-jornada720.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_JORNADA720_HPC2000_9595_JA)
#include <grimace/unavailable/arm-ce3-jornada720_hpc2000_9595_ja.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_ARM && defined(GRIMACE_DEVICE_JORNADA820)
#include <grimace/unavailable/arm-ce211-jornada820.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_X86 && defined(GRIMACE_DEVICE_JOYRIDE)
#include <grimace/unavailable/x86-ce2-joyride.h>
#endif
#if GRIMACE_WCE == 502 && GRIMACE_ARM && defined(GRIMACE_DEVICE_JUNOSB)
#include <grimace/unavailable/arm-ce52-junosb.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && defined(GRIMACE_DEVICE_LXE_MX3X)
#include <grimace/unavailable/arm-ce42-lxe_mx3x.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && defined(GRIMACE_DEVICE_MEDION_MDPNA100)
#include <grimace/unavailable/arm-ce42-medion_mdpna100.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_MOBILEPRO_450_CE1)
#include <grimace/unavailable/mips-ce1-nec_mobilepro_450_ce1.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_MOBILEPRO_700_CE2)
#include <grimace/unavailable/mips-ce2-nec_mobilepro_700_ce2.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_MOBILEPRO_790_HPC2000)
#include <grimace/unavailable/mips-ce3-nec_mobilepro_790_hpc2000.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && defined(GRIMACE_DEVICE_NEC_MOBILEPRO_900_CE4_2)
#include <grimace/unavailable/arm-ce42-nec_mobilepro_900_ce4_2.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_NEC_MOBILEPRO_900_HPC2000)
#include <grimace/unavailable/arm-ce3-nec_mobilepro_900_hpc2000.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_ROCKHOPPER_MIPS2_CE4_2)
#include <grimace/unavailable/mips-ce42-nec_rockhopper_mips2_ce4_2.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_ROCKHOPPER_MIPS2_CE4_2_XP)
#include <grimace/unavailable/mips-ce42-nec_rockhopper_mips2_ce4_2_xp.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_ROCKHOPPER_MIPS2_CE6)
#include <grimace/unavailable/mips-ce6-nec_rockhopper_mips2_ce6.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_ROCKHOPPER_MIPS2_CE6_XP)
#include <grimace/unavailable/mips-ce6-nec_rockhopper_mips2_ce6_xp.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_NEC_ROCKHOPPER_MIPS4_CE6)
#include <grimace/unavailable/mips-ce6-nec_rockhopper_mips4_ce6.h>
#endif
#if GRIMACE_WCE == 211 && GRIMACE_ARM && defined(GRIMACE_DEVICE_ODO_POSEIDON_CE2)
#include <grimace/unavailable/arm-ce211-odo_poseidon_ce2.h>
#endif
#if GRIMACE_WCE == 212 && GRIMACE_ARM && defined(GRIMACE_DEVICE_ODO_POSEIDON_CE2_12)
#include <grimace/unavailable/arm-ce212-odo_poseidon_ce2_12.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_ODO_POSEIDON_CE3)
#include <grimace/unavailable/arm-ce3-odo_poseidon_ce3.h>
#endif
#if GRIMACE_WCE == 201 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_PHILIPS_NINO_300)
#include <grimace/unavailable/mips-ce201-philips_nino_300.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_SHARP_MOBILON_HC4100_HPC2)
#include <grimace/unavailable/mips-ce2-sharp_mobilon_hc4100_hpc2.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_SHARP_MOBILON_HC4500_HPC2)
#include <grimace/unavailable/mips-ce2-sharp_mobilon_hc4500_hpc2.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_SHARP_MOBILON_HC4600_HPC2)
#include <grimace/unavailable/mips-ce2-sharp_mobilon_hc4600_hpc2.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SIEMENS_MP377)
#include <grimace/unavailable/arm-ce5-siemens_mp377.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SIEMENS_TP177B_4INCH_V1020)
#include <grimace/unavailable/arm-ce5-siemens_tp177b_4inch_v1020.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SIMANTIC_CP4)
#include <grimace/unavailable/arm-ce6-simantic_cp4.h>
#endif
#if GRIMACE_WCE == 410 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SIMPAD_SL4_CE4_10)
#include <grimace/unavailable/arm-ce41-simpad_sl4_ce4_10.h>
#endif
#if GRIMACE_WCE == 300 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SIMPAD_SL4_HPC2000)
#include <grimace/unavailable/arm-ce3-simpad_sl4_hpc2000.h>
#endif
#if GRIMACE_WCE == 410 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SMARTBOOK_G138_CE4_1)
#include <grimace/unavailable/arm-ce41-smartbook_g138_ce4_1.h>
#endif
#if GRIMACE_WCE == 420 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SMARTBOOK_G138_CE4_2)
#include <grimace/unavailable/arm-ce42-smartbook_g138_ce4_2.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SMDK2410_SAMPLE_CE5)
#include <grimace/unavailable/arm-ce5-smdk2410_sample_ce5.h>
#endif
#if GRIMACE_WCE == 500 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SYMBOL_MK500)
#include <grimace/unavailable/arm-ce5-symbol_mk500.h>
#endif
#if GRIMACE_WCE == 600 && GRIMACE_ARM && defined(GRIMACE_DEVICE_SYNC_2)
#include <grimace/unavailable/arm-ce6-sync_2.h>
#endif
#if GRIMACE_WCE == 100 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_VELO1)
#include <grimace/unavailable/mips-ce1-velo1.h>
#endif
#if GRIMACE_WCE == 200 && GRIMACE_MIPS && defined(GRIMACE_DEVICE_VELO1)
#include <grimace/unavailable/mips-ce2-velo1.h>
#endif
