/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 000f59d4
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::VehicleCategory) */

undefined8 dice::ref2::world::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 1) {
    std::operator<<(poVar1,"VCSea");
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      std::operator<<(poVar1,"VCLand");
    }
  }
  else if (param_2 < 3) {
    std::operator<<(poVar1,"VCAir");
  }
  return param_1;
}


