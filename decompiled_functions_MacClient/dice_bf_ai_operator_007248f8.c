/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 007248f8
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::StatusMap::Status&) */

istream * dice::bf::ai::operator>>(istream *param_1,Status *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Owned");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"Hostile");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"Neutral");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        std::string::compare((string *)&local_20,"Unknown");
        *(undefined4 *)param_2 = 3;
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


