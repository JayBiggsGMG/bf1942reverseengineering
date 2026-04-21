// Original: operator<<
// Cleaned: operator
// Address: 0x080CE140


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::BFGameMode) */

ostream * dice::bf::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "GMClient";
    goto LAB_080ce166;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      pcVar1 = "GMSingle";
      goto LAB_080ce166;
    }
  }
  else {
    if (param_2 == 2) {
      pcVar1 = "GMServer";
      goto LAB_080ce166;
    }
    if (param_2 == 3) {
      pcVar1 = "GMClientServer";
      goto LAB_080ce166;
    }
  }
  pcVar1 = "GMInvalid";
LAB_080ce166:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

