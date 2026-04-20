/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::getTemplate
 * Entry: 00739004
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::getTemplate(dice::bf::KitType) */

undefined4 __thiscall
dice::bf::ai::KitTemplateManager::getTemplate(KitTemplateManager *this,int param_2)

{
  if (param_2 != 6) {
    return *(undefined4 *)(*(int *)(this + 0x20) + param_2 * 4);
  }
  return 0;
}


