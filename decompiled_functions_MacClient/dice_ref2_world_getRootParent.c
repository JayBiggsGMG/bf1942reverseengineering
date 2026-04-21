/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getRootParent
 * Entry: 001bc1a4
 * Naming: semantic
 */


/* dice::ref2::world::getRootParent(dice::ref2::world::ICompositeObject const*) */

void dice::ref2::world::getRootParent(ICompositeObject *param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x2000000) == 0) {
    if (*(int *)(param_1 + 0xdc) == 0) {
      uVar1 = getRootParent(*(ICompositeObject **)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0xdc) = uVar1;
    }
  }
  else {
    *(ICompositeObject **)(param_1 + 0xdc) = param_1;
  }
  return;
}


