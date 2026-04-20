/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::handleDrop
 * Entry: 000f3294
 * Naming: semantic
 */


/* dice::ref2::world::Kit::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Kit::handleDrop(Kit *this,IPlayer *param_1,IPlayerObject *param_2)

{
  IPlayerObject *pIVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (iVar2 == 0x9493) {
    for (pIVar1 = *(IPlayerObject **)(param_2 + 300); pIVar1 != param_2 + 0x128;
        pIVar1 = *(IPlayerObject **)(pIVar1 + 4)) {
      ActiveKitPart::handleDrop(*(ActiveKitPart **)(pIVar1 + 8));
    }
  }
  Item::handleDrop((Item *)this,param_1,param_2);
  return;
}


