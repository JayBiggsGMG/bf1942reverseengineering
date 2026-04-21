/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 0072484c
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::StatusMap::Status) */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 2) {
    std::operator<<(poVar1,"Neutral");
    return param_1;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      std::operator<<(poVar1,"Owned");
      return param_1;
    }
    if (-1 < param_2) {
      std::operator<<(poVar1,"Hostile");
      return param_1;
    }
  }
  else if (param_2 < 4) {
    std::operator<<(poVar1,"Unknown");
    return param_1;
  }
  std::operator<<(poVar1,"Unknown");
  return param_1;
}


