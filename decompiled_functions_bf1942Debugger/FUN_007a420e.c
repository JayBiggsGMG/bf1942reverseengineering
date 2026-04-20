/*
 * Program: BF1942_r.exe
 * Function: FUN_007a420e
 * Entry: 007a420e
 * Naming: address-based
 */


void FUN_007a420e(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "TOOLTIP_HEAVY_TANK";
    break;
  case 1:
    pcVar1 = "TOOLTIP_LIGHT_TANK";
    break;
  case 2:
    pcVar1 = "TOOLTIP_ARTILLERY";
    break;
  case 3:
    pcVar1 = "TOOLTIP_APC";
    break;
  case 4:
    pcVar1 = "TOOLTIP_SCOUTCAR";
    break;
  case 5:
    pcVar1 = "TOOLTIP_FIGHTER";
    break;
  case 6:
    pcVar1 = "TOOLTIP_DIVE_BOMBER";
    break;
  case 7:
    pcVar1 = "TOOLTIP_BOMBER";
    break;
  case 8:
    pcVar1 = "TOOLTIP_AAGUN";
    break;
  case 9:
    pcVar1 = "TOOLTIP_STATMAG";
    break;
  case 10:
    pcVar1 = "TOOLTIP_DESTROYER";
    break;
  case 0xb:
    pcVar1 = "TOOLTIP_BATTLESHIP";
    break;
  case 0xc:
    pcVar1 = "TOOLTIP_CARRIER";
    break;
  case 0xd:
    pcVar1 = "TOOLTIP_SUBMARINE";
    break;
  case 0xe:
    pcVar1 = "TOOLTIP_LCVP";
    break;
  case 0xf:
    pcVar1 = "TOOLTIP_DEFGUN";
    break;
  case 0x10:
    pcVar1 = "TOOLTIP_BF110";
    break;
  case 0x11:
    pcVar1 = "TOOLTIP_MOSQUITO";
    break;
  case 0x12:
    pcVar1 = "TOOLTIP_ANTI_TANK_GUN";
    break;
  case 0x13:
    pcVar1 = "TOOLTIP_ARMORED_CAR";
    break;
  case 0x14:
    pcVar1 = "TOOLTIP_STURMGESCHUTZ";
    break;
  case 0x15:
    pcVar1 = "TOOLTIP_M3GMC";
    break;
  case 0x16:
    pcVar1 = "TOOLTIP_AW52";
    break;
  case 0x17:
    pcVar1 = "TOOLTIP_HO229";
    break;
  case 0x18:
    pcVar1 = "TOOLTIP_T95";
    break;
  case 0x19:
    pcVar1 = "TOOLTIP_STURMTIGER";
    break;
  case 0x1a:
    pcVar1 = "TOOLTIP_FLAKPANZER";
    break;
  case 0x1b:
    pcVar1 = "TOOLTIP_T34CALLIOPE";
    break;
  case 0x1c:
    pcVar1 = "TOOLTIP_GOBLIN";
    break;
  case 0x1d:
    pcVar1 = "TOOLTIP_COMMANDORAFT";
    break;
  case 0x1e:
    pcVar1 = "TOOLTIP_C47";
    break;
  case 0x1f:
    pcVar1 = "TOOLTIP_LVT4";
    break;
  case 0x20:
    pcVar1 = "TOOLTIP_HD42";
    break;
  case 0x21:
    pcVar1 = "TOOLTIP_R75";
    break;
  case 0x22:
    pcVar1 = "TOOLTIP_SCHWIMMWAGEN";
    break;
  case 0x23:
    pcVar1 = "TOOLTIP_NATTER";
    break;
  case 0x24:
    pcVar1 = "TOOLTIP_WASSERFALL";
    break;
  case 0x25:
    pcVar1 = "TOOLTIP_ROCKETPACK";
    break;
  case 0x26:
    pcVar1 = "TOOLTIP_RADARTOWER";
    break;
  case 0x27:
    pcVar1 = "TOOLTIP_PTBOAT";
    break;
  case 0x28:
    pcVar1 = "TOOLTIP_PTRAFT";
    break;
  case 0x29:
    pcVar1 = "TOOLTIP_HELICOPTER";
    break;
  case 0x2a:
    pcVar1 = "TOOLTIP_ROCKETPLATFORM";
    break;
  case 0x2b:
    pcVar1 = "TOOLTIP_KETTENKRAD";
    break;
  case 0x2c:
    pcVar1 = "TOOLTIP_MUNITIONSPANZER";
    break;
  case 0x2d:
    pcVar1 = "TOOLTIP_M4A1";
    break;
  case 0x2e:
    pcVar1 = "TOOLTIP_SASWILLY";
    break;
  default:
    goto switchD_007a421d_default;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,pcVar1);
switchD_007a421d_default:
  return;
}


