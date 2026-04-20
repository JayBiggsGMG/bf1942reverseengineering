/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfo::setName
 * Entry: 0080ce24
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfo::setName(std::string const&) */

void __thiscall dice::ref2::world::NetworkableInfo::setName(NetworkableInfo *this,string *param_1)

{
  std::string::assign((string *)(this + 0x28),param_1);
  return;
}


