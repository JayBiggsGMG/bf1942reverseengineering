/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::operator<<
 * Entry: 001f12d4
 * Naming: semantic
 */


/* dice::ref2::tool::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::tool::ObjectEditorState) */

undefined8 dice::ref2::tool::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 0) {
    std::operator<<(poVar1,"SELECT");
  }
  else if (param_2 == 1) {
    std::operator<<(poVar1,"MOVE");
  }
  else if (param_2 == 2) {
    std::operator<<(poVar1,"ROTATE");
  }
  else if (param_2 == 3) {
    std::operator<<(poVar1,"SCALE");
  }
  return param_1;
}


