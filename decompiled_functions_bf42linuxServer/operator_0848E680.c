// Original: operator<<
// Cleaned: operator
// Address: 0x0848E680


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::StrategyCondition::Compare)
    */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "Equal";
    break;
  case 1:
    pcVar1 = "EqualGreater";
    break;
  case 2:
    pcVar1 = "EqualSmaller";
    break;
  case 3:
    pcVar1 = "Quotient";
    break;
  case 4:
    pcVar1 = "QuotientGreater";
    break;
  case 5:
    pcVar1 = "QuotientSmaller";
    break;
  case 6:
    pcVar1 = "Difference";
    break;
  case 7:
    pcVar1 = "DifferenceGreater";
    break;
  case 8:
    pcVar1 = "DifferenceSmaller";
    break;
  default:
    goto switchD_0848e695_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848e695_default:
  return param_1;
}

