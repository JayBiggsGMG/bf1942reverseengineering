// Original: operator<<
// Cleaned: operator
// Address: 0x083FE4C0


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::InputDevicePOVs) */

ostream * dice::ref2::io::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "IDPOV_1";
  }
  else {
    if (param_2 < 2) {
      if (param_2 == 0) {
        pcVar1 = "IDPOV_0";
        goto LAB_083fe4e1;
      }
    }
    else if (param_2 == 2) {
      pcVar1 = "IDPOV_2";
      goto LAB_083fe4e1;
    }
    pcVar1 = "None";
  }
LAB_083fe4e1:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

