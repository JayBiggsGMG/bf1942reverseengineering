// Original: operator<<
// Cleaned: operator
// Address: 0x0848F470


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::BotLodLevel) */

ostream * dice::bf::ai::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "BLLMedium";
  }
  else if (param_2 < 2) {
    if (param_2 != 0) {
      return param_1;
    }
    pcVar1 = "BLLFull";
  }
  else if (param_2 == 2) {
    pcVar1 = "BLLLight";
  }
  else {
    if (param_2 != 3) {
      return param_1;
    }
    pcVar1 = "BLLNone";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

