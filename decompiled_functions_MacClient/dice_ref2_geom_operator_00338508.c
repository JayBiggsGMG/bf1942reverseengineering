/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::operator>>
 * Entry: 00338508
 * Naming: semantic
 */


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::geom::IGeometryTemplate*&)
    */

istream * dice::ref2::geom::operator>>(istream *param_1,IGeometryTemplate **param_2)

{
  IGeometryTemplate *pIVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  pIVar1 = (IGeometryTemplate *)
           (**(code **)(*geometryTemplateManager + 0x14))(geometryTemplateManager,&local_20);
  *param_2 = pIVar1;
  std::string::~string((string *)&local_20);
  return param_1;
}


