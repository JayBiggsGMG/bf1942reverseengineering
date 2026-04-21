/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f58b4
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::CrossHairType&) */

istream * dice::ref2::world::operator>>(istream *param_1,CrossHairType *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"CHTNone");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"None");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"CHTIcon");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"Icon");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"CHTCrossHair");
          if ((cVar1 == '\0') && (cVar1 = std::operator==(asStack_20,"CrossHair"), cVar1 == '\0')) {
            *(undefined4 *)param_2 = 3;
          }
          else {
            *(undefined4 *)param_2 = 2;
          }
          goto LAB_000f59ac;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_000f59ac;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_000f59ac:
  std::string::~string(asStack_20);
  return param_1;
}


