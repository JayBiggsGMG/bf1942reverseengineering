/*
 * Program: Battlefield 1942
 * Function: FUN_00173028
 * Entry: 00173028
 * Naming: address-based
 */


undefined1 * FUN_00173028(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined1 *)(param_1 + 0xa2);
    *puVar1 = dice::ref2::world::FreeCamera::m_enableFreeCamera;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    dice::ref2::world::FreeCamera::m_enableFreeCamera = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


