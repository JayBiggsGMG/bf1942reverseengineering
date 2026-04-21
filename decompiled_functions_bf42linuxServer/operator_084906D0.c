// Original: operator<<
// Cleaned: operator
// Address: 0x084906D0


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::StatusMap::Status) */

ostream * dice::bf::ai::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "Hostile";
  }
  else {
    if (param_2 < 2) {
      if (param_2 == 0) {
        pcVar1 = "Owned";
        goto LAB_084906f6;
      }
    }
    else if (param_2 == 2) {
      pcVar1 = "Neutral";
      goto LAB_084906f6;
    }
    pcVar1 = "Unknown";
  }
LAB_084906f6:
  std::operator<<(param_1,pcVar1);
  return param_1;
}

