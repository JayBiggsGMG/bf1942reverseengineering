/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateObjectEvent::logInfo
 * Entry: 00412da0
 * Naming: semantic
 */


/* dice::bf::CreateObjectEvent::logInfo(__bool8, int) */

void dice::bf::CreateObjectEvent::logInfo(int param_1)

{
  (**(code **)(*ref2::world::objectTemplateManager + 0x50))
            (ref2::world::objectTemplateManager,*(undefined4 *)(param_1 + 0xc));
  return;
}


