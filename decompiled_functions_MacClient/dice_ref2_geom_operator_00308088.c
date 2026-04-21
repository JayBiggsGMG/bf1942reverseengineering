/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::operator>>
 * Entry: 00308088
 * Naming: semantic
 */


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::geom::SimpleGeomType&) */

istream * dice::ref2::geom::operator>>(istream *param_1,SimpleGeomType *param_2)

{
  char cVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [12];
  string asStack_28 [40];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  std::operator>>(param_1,&local_40);
  std::string::string(asStack_34,"Box");
  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(&local_40,asStack_34);
  std::string::~string(asStack_34);
  if (cVar1 == '\0') {
    std::string::string(asStack_28,"Plane");
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(&local_40,asStack_28);
    std::string::~string(asStack_28);
    if (cVar1 == '\0') {
      *(undefined4 *)param_2 = 0;
    }
    else {
      *(undefined4 *)param_2 = 2;
    }
  }
  else {
    *(undefined4 *)param_2 = 1;
  }
  std::string::~string((string *)&local_40);
  return param_1;
}


