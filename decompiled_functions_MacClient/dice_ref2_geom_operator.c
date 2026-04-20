/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::operator<<
 * Entry: 00308010
 * Naming: semantic
 */


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::geom::SimpleGeomType) */

undefined8 dice::ref2::geom::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 0) {
    std::operator<<(poVar1,"Sphere");
  }
  else if (param_2 == 1) {
    std::operator<<(poVar1,"Box");
  }
  else if (param_2 == 2) {
    std::operator<<(poVar1,"Plane");
  }
  return param_1;
}


