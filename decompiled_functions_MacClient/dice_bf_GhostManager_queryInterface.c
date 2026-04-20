/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::queryInterface
 * Entry: 0088be20
 * Naming: semantic
 */


/* dice::bf::GhostManager::queryInterface(unsigned int) const */

GhostManager * __thiscall dice::bf::GhostManager::queryInterface(GhostManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x1d4c4)) {
    this = (GhostManager *)0x0;
  }
  return this;
}


