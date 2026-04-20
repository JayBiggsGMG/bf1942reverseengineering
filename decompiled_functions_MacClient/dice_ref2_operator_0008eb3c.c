/*
 * Program: Battlefield 1942
 * Function: dice::ref2::operator>>
 * Entry: 0008eb3c
 * Naming: semantic
 */


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::ContRandDist&) */

istream * dice::ref2::operator>>(istream *param_1,ContRandDist *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  *(undefined4 *)param_2 = 0;
  iVar1 = std::string::compare((string *)&local_20,"CRD_NONE");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"CRD_UNIFORM");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"CRD_EXPONENTIAL");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"CRD_NORMAL");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


