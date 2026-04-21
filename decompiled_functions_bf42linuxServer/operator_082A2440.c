// Original: operator<<
// Cleaned: operator
// Address: 0x082A2440


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::CrossHairType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "CHTIcon";
  }
  else if (param_2 < 2) {
    if (param_2 != 0) {
      return param_1;
    }
    pcVar1 = "CHTNone";
  }
  else {
    if (param_2 != 2) {
      return param_1;
    }
    pcVar1 = "CHTCrossHair";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

