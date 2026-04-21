/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::operator<<
 * Entry: 0033849c
 * Naming: semantic
 */


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::geom::IGeometryTemplate*)
    */

ostream * dice::ref2::geom::operator<<(ostream *param_1,IGeometryTemplate *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (IGeometryTemplate *)0x0) {
    std::operator<<(param_1,"No geometry template");
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator<<(param_1,uVar1);
  }
  return param_1;
}


