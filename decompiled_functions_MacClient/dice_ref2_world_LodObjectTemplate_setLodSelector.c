/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObjectTemplate::setLodSelector
 * Entry: 0080e95c
 * Naming: semantic
 */


/* dice::ref2::world::LodObjectTemplate::setLodSelector(std::string const&) */

void __thiscall
dice::ref2::world::LodObjectTemplate::setLodSelector(LodObjectTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x198),param_1);
  return;
}


