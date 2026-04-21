// Original: operator<<
// Cleaned: operator
// Address: 0x081E2C30


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::PhysicsGripFlags)
    */

ostream * dice::ref2::world::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 4) {
    pcVar1 = "c_PGFEngineGrip";
    goto LAB_081e2c64;
  }
  if (param_2 < 5) {
    if (param_2 != 1) {
      if (param_2 < 2) {
        if (param_2 == 0) {
          pcVar1 = "c_PGFNoGrip";
          goto LAB_081e2c64;
        }
      }
      else if (param_2 == 2) {
        pcVar1 = "c_PGFRollGrip";
        goto LAB_081e2c64;
      }
    }
  }
  else {
    if (param_2 == 0x20) {
      pcVar1 = "c_PGFDummyGrip";
      goto LAB_081e2c64;
    }
    if (param_2 < 0x21) {
      if (param_2 == 8) {
        pcVar1 = "c_PGFRollGripWhenOccupied";
        goto LAB_081e2c64;
      }
    }
    else {
      if (param_2 == 0x24) {
        pcVar1 = "c_PGFEngineDummyGrip";
        goto LAB_081e2c64;
      }
      if (param_2 == 0x80) {
        pcVar1 = "c_PGFStaticFriction";
        goto LAB_081e2c64;
      }
    }
  }
  pcVar1 = "c_PGFContactGrip";
LAB_081e2c64:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

