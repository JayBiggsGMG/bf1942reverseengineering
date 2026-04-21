// Original: operator<<
// Cleaned: operator
// Address: 0x08249B30


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::heatBarType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 5) {
    pcVar1 = "G";
  }
  else if (param_2 < 6) {
    if (param_2 != 4) {
      return param_1;
    }
    pcVar1 = "R";
  }
  else {
    if (param_2 != 6) {
      return param_1;
    }
    pcVar1 = "B";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

