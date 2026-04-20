// Original: operator<<
// Cleaned: operator
// Address: 0x082A3D20


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::BFSoldierTemplate::AsmFlags) */

ostream * dice::ref2::world::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0x10) {
    pcVar1 = "IsClimbing";
  }
  else if (param_2 < 0x11) {
    if (param_2 == 4) {
      pcVar1 = "LockFreeLook";
    }
    else if (param_2 < 5) {
      if (param_2 != 2) {
        return param_1;
      }
      pcVar1 = "HideWeapon";
    }
    else {
      if (param_2 != 8) {
        return param_1;
      }
      pcVar1 = "IsSwimming";
    }
  }
  else if (param_2 == 0x40) {
    pcVar1 = "IsLying";
  }
  else if (param_2 < 0x41) {
    if (param_2 != 0x20) {
      return param_1;
    }
    pcVar1 = "IsCrouching";
  }
  else {
    if (param_2 != 0x80) {
      return param_1;
    }
    pcVar1 = "IsJumping";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

