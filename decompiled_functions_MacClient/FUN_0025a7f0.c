/*
 * Program: Battlefield 1942
 * Function: FUN_0025a7f0
 * Entry: 0025a7f0
 * Naming: address-based
 */


undefined8 FUN_0025a7f0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    uVar2 = **(undefined1 **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::rend::renderer + 0x170))(dice::ref2::rend::renderer,uVar1,uVar2);
  }
  return 0;
}


