// Original: getActiveTemplate
// Cleaned: getActiveTemplate
// Address: 0x084914C0


/* dice::bf::ai::AITemplateManager::getActiveTemplate() const */

undefined4 __thiscall dice::bf::ai::AITemplateManager::getActiveTemplate(AITemplateManager *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x10) + 4);
  }
  return uVar1;
}

