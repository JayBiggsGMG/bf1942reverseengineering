// Function: FUN_004c5380
// Address: 004c5380


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c5380(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"VTHeavyTank");
    return param_1;
  case 1:
    std::operator<<(param_1,"VTLightTank");
    return param_1;
  case 2:
    std::operator<<(param_1,"VTArtillery");
    return param_1;
  case 3:
    std::operator<<(param_1,"VTApc");
    return param_1;
  case 4:
    std::operator<<(param_1,"VTScoutCar");
    return param_1;
  case 5:
    std::operator<<(param_1,"VTFighter");
    return param_1;
  case 6:
    std::operator<<(param_1,"VTDiveBomber");
    return param_1;
  case 7:
    std::operator<<(param_1,"VTBomber");
    return param_1;
  case 8:
    std::operator<<(param_1,"VTAAGun");
    return param_1;
  case 9:
    std::operator<<(param_1,"VTStationaryMG");
    return param_1;
  case 10:
    std::operator<<(param_1,"VTDestroyer");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"VTBattleship");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"VTCarrier");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"VTSubmarine");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"VTLcvp");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"VTLevelBomber");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"VTArmoredCar");
    return param_1;
  case 0x12:
    std::operator<<(param_1,"VTTankHunter");
    return param_1;
  case 0x13:
    std::operator<<(param_1,"VTATGun");
  }
  return param_1;
}


