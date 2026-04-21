/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 00043244
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::heatBarType&) */

istream * dice::ref2::world::operator>>(istream *param_1,heatBarType *param_2)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  std::operator>>(param_1,&local_40);
  std::string::string(asStack_34,"R");
  iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(&local_40,asStack_34);
  std::string::~string(asStack_34);
  if (((iVar1 == 0) && (iVar1 = std::string::compare((string *)&local_40,"0"), iVar1 != 0)) &&
     (iVar1 = std::string::compare((string *)&local_40,"4"), iVar1 != 0)) {
    std::string::string(asStack_28,"G");
    iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(&local_40,asStack_28);
    std::string::~string(asStack_28);
    if (((iVar1 == 0) && (iVar1 = std::string::compare((string *)&local_40,"1"), iVar1 != 0)) &&
       (iVar1 = std::string::compare((string *)&local_40,"5"), iVar1 != 0)) {
      std::string::string(asStack_1c,"B");
      iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(&local_40,asStack_1c);
      std::string::~string(asStack_1c);
      if (((iVar1 == 0) && (iVar1 = std::string::compare((string *)&local_40,"2"), iVar1 != 0)) &&
         (iVar1 = std::string::compare((string *)&local_40,"6"), iVar1 != 0)) {
        *(undefined4 *)param_2 = 4;
      }
      else {
        *(undefined4 *)param_2 = 6;
      }
    }
    else {
      *(undefined4 *)param_2 = 5;
    }
  }
  else {
    *(undefined4 *)param_2 = 4;
  }
  std::string::~string((string *)&local_40);
  return param_1;
}


