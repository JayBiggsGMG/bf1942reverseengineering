/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::queryInterface
 * Entry: 0082d7ec
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::queryInterface(unsigned int) const */

ObjectManager * __thiscall
dice::ref2::world::ObjectManager::queryInterface(ObjectManager *this,uint param_1)

{
  if (((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c35a)) &&
     ((undefined *)param_1 != &DAT_0000c35b)) {
    this = (ObjectManager *)0x0;
  }
  return this;
}


