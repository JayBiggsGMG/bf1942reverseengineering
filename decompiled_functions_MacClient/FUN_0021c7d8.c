/*
 * Program: Battlefield 1942
 * Function: FUN_0021c7d8
 * Entry: 0021c7d8
 * Naming: address-based
 */


undefined8 FUN_0021c7d8(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::tool::toolBenchmark + 0x48))(dice::ref2::tool::toolBenchmark,uVar1);
  }
  return 0;
}


