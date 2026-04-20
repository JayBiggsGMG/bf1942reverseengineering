/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 00199d34
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::PhysicsGripFlags)
    */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 8) {
    std::operator<<(poVar1,"c_PGFRollGripWhenOccupied");
    return param_1;
  }
  if (param_2 < 8) {
    if (param_2 == 2) {
      std::operator<<(poVar1,"c_PGFRollGrip");
      return param_1;
    }
    if (param_2 < 2) {
      if (param_2 == 0) {
        std::operator<<(poVar1,"c_PGFNoGrip");
        return param_1;
      }
      if (-1 < param_2) {
        std::operator<<(poVar1,"c_PGFContactGrip");
        return param_1;
      }
    }
    else if (param_2 == 4) {
      std::operator<<(poVar1,"c_PGFEngineGrip");
      return param_1;
    }
  }
  else {
    if (param_2 == 0x24) {
      std::operator<<(poVar1,"c_PGFEngineDummyGrip");
      return param_1;
    }
    if (param_2 < 0x24) {
      if (param_2 == 0x20) {
        std::operator<<(poVar1,"c_PGFDummyGrip");
        return param_1;
      }
    }
    else if (param_2 == 0x80) {
      std::operator<<(poVar1,"c_PGFStaticFriction");
      return param_1;
    }
  }
  std::operator<<(poVar1,"c_PGFContactGrip");
  return param_1;
}


