/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator<<
 * Entry: 005de10c
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::BFGameMode) */

undefined8 dice::bf::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 2) {
    std::operator<<(poVar1,"GMServer");
    return param_1;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      std::operator<<(poVar1,"GMSingle");
      return param_1;
    }
    if (-1 < param_2) {
      std::operator<<(poVar1,"GMClient");
      return param_1;
    }
  }
  else if (param_2 < 4) {
    std::operator<<(poVar1,"GMClientServer");
    return param_1;
  }
  std::operator<<(poVar1,"GMInvalid");
  return param_1;
}


