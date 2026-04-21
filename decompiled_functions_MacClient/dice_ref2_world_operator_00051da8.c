/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 00051da8
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::EngineType) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 1:
    std::operator<<(poVar1,"c_ETPlane");
    break;
  case 2:
    std::operator<<(poVar1,"c_ETCar");
    break;
  case 6:
    std::operator<<(poVar1,"c_ETTank");
    break;
  case 9:
    std::operator<<(poVar1,"c_ETShip");
    break;
  case 0x11:
    std::operator<<(poVar1,"c_ETRocket");
    break;
  case 0x19:
    std::operator<<(poVar1,"c_ETTorpedo");
  }
  return param_1;
}


