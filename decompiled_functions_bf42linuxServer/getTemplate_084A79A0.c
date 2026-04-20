// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x084A79A0


/* dice::bf::ai::KitTemplateManager::getTemplate(dice::bf::KitType) */

undefined4 __thiscall
dice::bf::ai::KitTemplateManager::getTemplate(KitTemplateManager *this,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 * 4 + *(int *)(this + 0x20));
  }
  return uVar1;
}

