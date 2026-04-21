/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::setIcon
 * Entry: 008875c0
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::setIcon(std::string) */

void __thiscall dice::bf::BFSpawnGroup::setIcon(BFSpawnGroup *this,string *param_2)

{
  std::string::assign((string *)(this + 0x10),param_2);
  return;
}


