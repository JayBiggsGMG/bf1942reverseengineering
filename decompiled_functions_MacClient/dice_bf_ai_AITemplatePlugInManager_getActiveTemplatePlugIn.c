/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePlugInManager::getActiveTemplatePlugIn
 * Entry: 0071fa5c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePlugInManager::getActiveTemplatePlugIn() const */

undefined4 __thiscall
dice::bf::ai::AITemplatePlugInManager::getActiveTemplatePlugIn(AITemplatePlugInManager *this)

{
  if (*(int *)(this + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(this + 0x10) + 0xc);
  }
  return 0;
}


