/*
 * Program: Battlefield 1942
 * Function: FUN_00173394
 * Entry: 00173394
 * Naming: address-based
 */


undefined4 * FUN_00173394(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    *puVar1 = dice::ref2::world::FreeCameraTemplate::m_freeCameraBaseSpeed;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    dice::ref2::world::FreeCameraTemplate::m_freeCameraBaseSpeed = **(undefined4 **)(param_1 + 0x20)
    ;
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


