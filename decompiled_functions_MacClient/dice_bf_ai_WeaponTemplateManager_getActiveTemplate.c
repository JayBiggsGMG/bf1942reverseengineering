/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::getActiveTemplate
 * Entry: 00739b58
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::getActiveTemplate() const */

undefined4 __thiscall
dice::bf::ai::WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager *this)

{
  if (*(int *)(this + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(this + 0x10) + 0xc);
  }
  return 0;
}


