// Original: operator<<
// Cleaned: operator
// Address: 0x081EF410


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::ContRandDist) */

ostream * dice::ref2::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "CRD_UNIFORM";
    goto LAB_081ef436;
  }
  if (1 < param_2) {
    if (param_2 == 2) {
      pcVar1 = "CRD_EXPONENTIAL";
      goto LAB_081ef436;
    }
    if (param_2 == 3) {
      pcVar1 = "CRD_NORMAL";
      goto LAB_081ef436;
    }
  }
  pcVar1 = "CRD_NONE";
LAB_081ef436:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

