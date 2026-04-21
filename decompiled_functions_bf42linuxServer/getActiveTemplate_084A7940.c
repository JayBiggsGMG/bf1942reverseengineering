// Original: getActiveTemplate
// Cleaned: getActiveTemplate
// Address: 0x084A7940


/* dice::bf::ai::KitTemplateManager::getActiveTemplate() */

undefined4 __thiscall dice::bf::ai::KitTemplateManager::getActiveTemplate(KitTemplateManager *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0x10) != *(int *)(this + 4)) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x10) + 0x14);
  }
  return uVar1;
}

