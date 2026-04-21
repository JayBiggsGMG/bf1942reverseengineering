/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateManager::getActiveTemplate
 * Entry: 00720258
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateManager::getActiveTemplate() const */

undefined4 __thiscall dice::bf::ai::AITemplateManager::getActiveTemplate(AITemplateManager *this)

{
  if (*(int *)(this + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(this + 0x10) + 0xc);
  }
  return 0;
}


