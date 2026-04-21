/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::setName
 * Entry: 008542c4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::setName(std::string const&) */

void __thiscall dice::ref2::io::ControlMap::setName(ControlMap *this,string *param_1)

{
  std::string::assign((string *)(this + 8),param_1);
  return;
}


