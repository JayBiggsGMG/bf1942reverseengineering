/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::getActiveTemplate
 * Entry: 00738f90
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::getActiveTemplate() */

undefined4 __thiscall dice::bf::ai::KitTemplateManager::getActiveTemplate(KitTemplateManager *this)

{
  if (*(KitTemplateManager **)(this + 0x10) == this + 8) {
    return 0;
  }
  return *(undefined4 *)(*(KitTemplateManager **)(this + 0x10) + 0x18);
}


