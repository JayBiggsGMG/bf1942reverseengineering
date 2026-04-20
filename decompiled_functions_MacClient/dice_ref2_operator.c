/*
 * Program: Battlefield 1942
 * Function: dice::ref2::operator<<
 * Entry: 0008ea90
 * Naming: semantic
 */


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::ContRandDist) */

undefined8 dice::ref2::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 2) {
    std::operator<<(poVar1,"CRD_EXPONENTIAL");
    return param_1;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      std::operator<<(poVar1,"CRD_NONE");
      return param_1;
    }
    if (-1 < param_2) {
      std::operator<<(poVar1,"CRD_UNIFORM");
      return param_1;
    }
  }
  else if (param_2 < 4) {
    std::operator<<(poVar1,"CRD_NORMAL");
    return param_1;
  }
  std::operator<<(poVar1,"CRD_NONE");
  return param_1;
}


