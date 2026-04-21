// Original: operator<<
// Cleaned: operator
// Address: 0x082A2700


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::VehicleType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "VTHeavyTank";
    break;
  case 1:
    pcVar1 = "VTLightTank";
    break;
  case 2:
    pcVar1 = "VTArtillery";
    break;
  case 3:
    pcVar1 = "VTApc";
    break;
  case 4:
    pcVar1 = "VTScoutCar";
    break;
  case 5:
    pcVar1 = "VTFighter";
    break;
  case 6:
    pcVar1 = "VTDiveBomber";
    break;
  case 7:
    pcVar1 = "VTBomber";
    break;
  case 8:
    pcVar1 = "VTAAGun";
    break;
  case 9:
    pcVar1 = "VTStationaryMG";
    break;
  case 10:
    pcVar1 = "VTDestroyer";
    break;
  case 0xb:
    pcVar1 = "VTBattleship";
    break;
  case 0xc:
    pcVar1 = "VTCarrier";
    break;
  case 0xd:
    pcVar1 = "VTSubmarine";
    break;
  case 0xe:
    pcVar1 = "VTLcvp";
    break;
  default:
    goto switchD_082a2711_caseD_f;
  case 0x10:
    pcVar1 = "VTLevelBomber";
    break;
  case 0x11:
    pcVar1 = "VTArmoredCar";
    break;
  case 0x12:
    pcVar1 = "VTTankHunter";
    break;
  case 0x13:
    pcVar1 = "VTATGun";
  }
  std::operator<<(param_1,pcVar1);
switchD_082a2711_caseD_f:
  return param_1;
}

