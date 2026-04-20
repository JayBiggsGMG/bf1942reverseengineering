/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateMultipleObjectsEvent::logInfo
 * Entry: 0041305c
 * Naming: semantic
 */


/* dice::bf::CreateMultipleObjectsEvent::logInfo(__bool8, int) */

void dice::bf::CreateMultipleObjectsEvent::logInfo(int param_1)

{
  (**(code **)(*ref2::world::objectTemplateManager + 0x50))
            (ref2::world::objectTemplateManager,*(undefined4 *)(param_1 + 0xc));
  return;
}


