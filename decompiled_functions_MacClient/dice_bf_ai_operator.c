/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 00610b2c
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::ToolDebugPathfinding::Mode)
    */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 1) {
    std::operator<<(poVar1,"strategic");
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      std::operator<<(poVar1,"local");
    }
  }
  else if (param_2 < 3) {
    std::operator<<(poVar1,"full");
  }
  return param_1;
}


