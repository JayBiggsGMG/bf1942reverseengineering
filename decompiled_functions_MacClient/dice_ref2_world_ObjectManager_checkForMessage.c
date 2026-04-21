/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::checkForMessage
 * Entry: 001a787c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::checkForMessage(dice::ref2::world::IObject*,
   dice::ref2::world::TemplateMessage) */

undefined8 dice::ref2::world::ObjectManager::checkForMessage(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14c);
  while( true ) {
    if (iVar1 == param_1 + 0x148) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


