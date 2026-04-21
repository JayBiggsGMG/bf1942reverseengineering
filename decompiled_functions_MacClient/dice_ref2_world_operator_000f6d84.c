/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 000f6d84
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::KitType) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 3) {
    std::operator<<(poVar1,"KTMedic");
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      std::operator<<(poVar1,"KTAssault");
    }
    else if (param_2 < 1) {
      if (-1 < param_2) {
        std::operator<<(poVar1,"KTScout");
      }
    }
    else {
      std::operator<<(poVar1,"KTAT");
    }
  }
  else if (param_2 == 5) {
    std::operator<<(poVar1,"KTRocketPack");
  }
  else if (param_2 < 5) {
    std::operator<<(poVar1,"KTEngineer");
  }
  return param_1;
}


