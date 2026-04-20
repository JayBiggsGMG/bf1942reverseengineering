/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 00721c90
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::bf::ai::StrategyCondition::ConditionStrength) */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 3) {
    std::operator<<(poVar1,"Advisory");
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      std::operator<<(poVar1,"RequiredPositive");
    }
    else if (param_2 < 1) {
      if (-1 < param_2) {
        std::operator<<(poVar1,"Required");
      }
    }
    else {
      std::operator<<(poVar1,"RequiredNegative");
    }
  }
  else if (param_2 == 5) {
    std::operator<<(poVar1,"AdvisoryNegative");
  }
  else if (param_2 < 5) {
    std::operator<<(poVar1,"AdvisoryPositive");
  }
  return param_1;
}


