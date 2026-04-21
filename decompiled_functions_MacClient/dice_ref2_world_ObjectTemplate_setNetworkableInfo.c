/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::setNetworkableInfo
 * Entry: 008073dc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::setNetworkableInfo(std::string const&) */

void __thiscall
dice::ref2::world::ObjectTemplate::setNetworkableInfo(ObjectTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x14),param_1);
  return;
}


