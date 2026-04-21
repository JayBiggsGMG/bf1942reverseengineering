// Original: operator<<
// Cleaned: operator
// Address: 0x0848DD40


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::bf::ai::StrategyCondition::ConditionType) */

ostream * dice::bf::ai::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 1) {
    pcVar1 = "Homogeneous";
  }
  else if (param_2 < 2) {
    if (param_2 != 0) {
      return param_1;
    }
    pcVar1 = "Constant";
  }
  else {
    if (param_2 != 2) {
      return param_1;
    }
    pcVar1 = "Heterogeneous";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

