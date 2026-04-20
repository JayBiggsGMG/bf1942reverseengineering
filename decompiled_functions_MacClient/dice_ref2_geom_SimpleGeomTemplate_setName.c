/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::setName
 * Entry: 00321760
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setName(SimpleGeomTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x20),param_1);
  return;
}


