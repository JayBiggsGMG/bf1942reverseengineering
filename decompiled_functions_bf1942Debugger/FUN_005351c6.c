/*
 * Program: BF1942_r.exe
 * Function: FUN_005351c6
 * Entry: 005351c6
 * Naming: address-based
 */


void FUN_005351c6(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 0:
    pcVar3 = "TTHeavyTank";
    break;
  case 1:
    pcVar3 = "TTLightTank";
    break;
  case 2:
    pcVar3 = "TTArtillery";
    break;
  case 3:
    pcVar3 = "TTApc";
    break;
  case 4:
    pcVar3 = "TTScoutCar";
    break;
  case 5:
    pcVar3 = "TTFighter";
    break;
  case 6:
    pcVar3 = "TTDiveBomber";
    break;
  case 7:
    pcVar3 = "TTBomber";
    break;
  case 8:
    pcVar3 = "TTAAGun";
    break;
  case 9:
    pcVar3 = "TTStationaryMG";
    break;
  case 10:
    pcVar3 = "TTDestroyer";
    break;
  case 0xb:
    pcVar3 = "TTBattleship";
    break;
  case 0xc:
    pcVar3 = "TTCarrier";
    break;
  case 0xd:
    pcVar3 = "TTSubmarine";
    break;
  case 0xe:
    pcVar3 = "TTLcvp";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\Module.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x657,local_20);
    pcVar3 = " is an unknown ToolTipType";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Error: ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,in_EDX);
    std::operator<<(pbVar2,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  case 0x10:
    pcVar3 = "TTBF110";
    break;
  case 0x11:
    pcVar3 = "TTMosquito";
    break;
  case 0x12:
    pcVar3 = "TTATGun";
    break;
  case 0x13:
    pcVar3 = "TTArmoredCar";
    break;
  case 0x14:
    pcVar3 = "TTSturmGeschutz";
    break;
  case 0x15:
    pcVar3 = "TTM3GMC";
    break;
  case 0x16:
    pcVar3 = "TTAW52";
    break;
  case 0x17:
    pcVar3 = "TTHO229";
    break;
  case 0x18:
    pcVar3 = "TTT95";
    break;
  case 0x19:
    pcVar3 = "TTSturmTiger";
    break;
  case 0x1a:
    pcVar3 = "TTFlakPanzer";
    break;
  case 0x1b:
    pcVar3 = "TTT34Calliope";
    break;
  case 0x1c:
    pcVar3 = "TTGoblin";
    break;
  case 0x1d:
    pcVar3 = "TTCommandoRaft";
    break;
  case 0x1e:
    pcVar3 = "TTC47";
    break;
  case 0x1f:
    pcVar3 = "TTLVT4";
    break;
  case 0x20:
    pcVar3 = "TTHD42";
    break;
  case 0x21:
    pcVar3 = "TTR75";
    break;
  case 0x22:
    pcVar3 = "TTSchwimmwagen";
    break;
  case 0x23:
    pcVar3 = "TTNatter";
    break;
  case 0x24:
    pcVar3 = "TTWasserfall";
    break;
  case 0x25:
    pcVar3 = "TTRocketPack";
    break;
  case 0x26:
    pcVar3 = "TTRadarTower";
    break;
  case 0x27:
    pcVar3 = "TTPTBoat";
    break;
  case 0x28:
    pcVar3 = "TTPTRaft";
    break;
  case 0x29:
    pcVar3 = "TTHelicopter";
    break;
  case 0x2a:
    pcVar3 = "TTRocketPlatform";
    break;
  case 0x2b:
    pcVar3 = "TTKettenkrad";
    break;
  case 0x2c:
    pcVar3 = "TTMunitionsPanzer";
    break;
  case 0x2d:
    pcVar3 = "TTM4A1";
    break;
  case 0x2e:
    pcVar3 = "TTSasWilly";
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


