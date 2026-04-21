/*
 * Program: Battlefield 1942
 * Function: FUN_0005d68c
 * Entry: 0005d68c
 * Naming: address-based
 */


undefined4 * FUN_0005d68c(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    *puVar1 = dice::ref2::world::SoldierSound::m_randomWalkFrequency;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    dice::ref2::world::SoldierSound::m_randomWalkFrequency = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


