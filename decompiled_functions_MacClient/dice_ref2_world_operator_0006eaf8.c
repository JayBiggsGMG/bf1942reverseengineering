/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 0006eaf8
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PredictionMode) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 2) {
    std::operator<<(poVar1,"PMCubic");
    return param_1;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      std::operator<<(poVar1,"PMNone");
      return param_1;
    }
    if (-1 < param_2) {
      std::operator<<(poVar1,"PMLinear");
      return param_1;
    }
  }
  else if (param_2 < 4) {
    std::operator<<(poVar1,"PMUsePhysics");
    return param_1;
  }
  std::operator<<(poVar1,"PMNone");
  return param_1;
}


