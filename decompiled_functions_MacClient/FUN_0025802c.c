/*
 * Program: Battlefield 1942
 * Function: FUN_0025802c
 * Entry: 0025802c
 * Naming: address-based
 */


undefined8 FUN_0025802c(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::rend::renderer + 200))(dice::ref2::rend::renderer,uVar1);
  }
  return 0;
}


