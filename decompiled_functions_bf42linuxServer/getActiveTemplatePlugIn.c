// Original: getActiveTemplatePlugIn
// Cleaned: getActiveTemplatePlugIn
// Address: 0x08493180


/* dice::bf::ai::AITemplatePlugInManager::getActiveTemplatePlugIn() const */

undefined4 __thiscall
dice::bf::ai::AITemplatePlugInManager::getActiveTemplatePlugIn(AITemplatePlugInManager *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x10) + 4);
  }
  return uVar1;
}

