// Original: operator<<
// Cleaned: operator
// Address: 0x0848DE50


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::bf::ai::StrategyCondition::ConditionStrength) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "Required";
    break;
  case 1:
    pcVar1 = "RequiredPositive";
    break;
  case 2:
    pcVar1 = "RequiredNegative";
    break;
  case 3:
    pcVar1 = "Advisory";
    break;
  case 4:
    pcVar1 = "AdvisoryPositive";
    break;
  case 5:
    pcVar1 = "AdvisoryNegative";
    break;
  default:
    goto switchD_0848de65_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848de65_default:
  return param_1;
}

