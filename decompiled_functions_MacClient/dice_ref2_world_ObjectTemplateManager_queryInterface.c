/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::queryInterface
 * Entry: 0082b02c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::queryInterface(unsigned int) const */

ObjectTemplateManager * __thiscall
dice::ref2::world::ObjectTemplateManager::queryInterface(ObjectTemplateManager *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c36e)) {
    this = (ObjectTemplateManager *)0x0;
  }
  return this;
}


