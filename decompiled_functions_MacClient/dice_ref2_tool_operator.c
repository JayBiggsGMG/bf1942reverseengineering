/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::operator>>
 * Entry: 001d3478
 * Naming: semantic
 */


/* dice::ref2::tool::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::ref2::tool::ObjectEditor2::Modifier&) */

istream * dice::ref2::tool::operator>>(istream *param_1,Modifier *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Alt");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  iVar1 = std::string::compare((string *)&local_20,"Ctrl");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 2;
  }
  iVar1 = std::string::compare((string *)&local_20,"Shift");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 4;
  }
  iVar1 = std::string::compare((string *)&local_20,"None");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


