/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 0006eba4
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::PredictionMode&) */

istream * dice::ref2::world::operator>>(istream *param_1,PredictionMode *param_2)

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
  iVar1 = std::string::compare((string *)&local_20,"PMNone");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"PMLinear");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"PMCubic");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"PMUsePhysics");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


