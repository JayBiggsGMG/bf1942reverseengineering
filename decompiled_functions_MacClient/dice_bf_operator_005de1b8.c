/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator>>
 * Entry: 005de1b8
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::BFGameMode&) */

istream * dice::bf::operator>>(istream *param_1,BFGameMode *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  *(undefined4 *)param_2 = 4;
  iVar1 = std::string::compare((string *)&local_20,"GMSingle");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"GMClient");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"GMServer");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"GMClientServer");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


