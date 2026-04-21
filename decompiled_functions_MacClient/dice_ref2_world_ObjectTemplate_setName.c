/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::setName
 * Entry: 0018dd60
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::setName(std::string const&) */

void __thiscall dice::ref2::world::ObjectTemplate::setName(ObjectTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 8),param_1);
  return;
}


