/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 000f5b78
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::VehicleType) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 0:
    std::operator<<(poVar1,"VTHeavyTank");
    break;
  case 1:
    std::operator<<(poVar1,"VTLightTank");
    break;
  case 2:
    std::operator<<(poVar1,"VTArtillery");
    break;
  case 3:
    std::operator<<(poVar1,"VTApc");
    break;
  case 4:
    std::operator<<(poVar1,"VTScoutCar");
    break;
  case 5:
    std::operator<<(poVar1,"VTFighter");
    break;
  case 6:
    std::operator<<(poVar1,"VTDiveBomber");
    break;
  case 7:
    std::operator<<(poVar1,"VTBomber");
    break;
  case 8:
    std::operator<<(poVar1,"VTAAGun");
    break;
  case 9:
    std::operator<<(poVar1,"VTStationaryMG");
    break;
  case 10:
    std::operator<<(poVar1,"VTDestroyer");
    break;
  case 0xb:
    std::operator<<(poVar1,"VTBattleship");
    break;
  case 0xc:
    std::operator<<(poVar1,"VTCarrier");
    break;
  case 0xd:
    std::operator<<(poVar1,"VTSubmarine");
    break;
  case 0xe:
    std::operator<<(poVar1,"VTLcvp");
    break;
  case 0x10:
    std::operator<<(poVar1,"VTLevelBomber");
    break;
  case 0x11:
    std::operator<<(poVar1,"VTArmoredCar");
    break;
  case 0x12:
    std::operator<<(poVar1,"VTTankHunter");
    break;
  case 0x13:
    std::operator<<(poVar1,"VTATGun");
  }
  return param_1;
}


