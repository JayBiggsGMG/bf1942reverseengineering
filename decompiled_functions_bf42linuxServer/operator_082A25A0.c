// Original: operator<<
// Cleaned: operator
// Address: 0x082A25A0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::VehicleCategory) */

ostream * dice::ref2::world::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "VCSea";
  }
  else if (param_2 < 2) {
    if (param_2 != 0) {
      return param_1;
    }
    pcVar1 = "VCLand";
  }
  else {
    if (param_2 != 2) {
      return param_1;
    }
    pcVar1 = "VCAir";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

