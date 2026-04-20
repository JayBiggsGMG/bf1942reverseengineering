/*
 * Program: BF1942_r.exe
 * Function: FUN_00534b9d
 * Entry: 00534b9d
 * Naming: address-based
 */


void FUN_00534b9d(void)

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
    pcVar3 = "VTHeavyTank";
    break;
  case 1:
    pcVar3 = "VTLightTank";
    break;
  case 2:
    pcVar3 = "VTArtillery";
    break;
  case 3:
    pcVar3 = "VTApc";
    break;
  case 4:
    pcVar3 = "VTScoutCar";
    break;
  case 5:
    pcVar3 = "VTFighter";
    break;
  case 6:
    pcVar3 = "VTDiveBomber";
    break;
  case 7:
    pcVar3 = "VTBomber";
    break;
  case 8:
    pcVar3 = "VTAAGun";
    break;
  case 9:
    pcVar3 = "VTStationaryMG";
    break;
  case 10:
    pcVar3 = "VTDestroyer";
    break;
  case 0xb:
    pcVar3 = "VTBattleship";
    break;
  case 0xc:
    pcVar3 = "VTCarrier";
    break;
  case 0xd:
    pcVar3 = "VTSubmarine";
    break;
  case 0xe:
    pcVar3 = "VTLcvp";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\Module.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x502,local_20);
    pcVar3 = " is an unknown VehicleType";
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
    pcVar3 = "VTLevelBomber";
    break;
  case 0x11:
    pcVar3 = "VTArmoredCar";
    break;
  case 0x12:
    pcVar3 = "VTTankHunter";
    break;
  case 0x13:
    pcVar3 = "VTATGun";
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


