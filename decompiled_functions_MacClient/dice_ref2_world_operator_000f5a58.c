/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f5a58
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::VehicleCategory&)
    */

istream * dice::ref2::world::operator>>(istream *param_1,VehicleCategory *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"VCLand");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"Land");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"VCSea");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"Sea");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"VCAir");
          if ((cVar1 == '\0') && (cVar1 = std::operator==(asStack_20,"Air"), cVar1 == '\0')) {
            *(undefined4 *)param_2 = 3;
          }
          else {
            *(undefined4 *)param_2 = 2;
          }
          goto LAB_000f5b50;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_000f5b50;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_000f5b50:
  std::string::~string(asStack_20);
  return param_1;
}


