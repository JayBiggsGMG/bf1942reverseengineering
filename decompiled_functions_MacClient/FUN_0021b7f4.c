/*
 * Program: Battlefield 1942
 * Function: FUN_0021b7f4
 * Entry: 0021b7f4
 * Naming: address-based
 */


undefined8 FUN_0021b7f4(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::tool::toolBenchmark + 0x14))(dice::ref2::tool::toolBenchmark,uVar1);
  }
  return 0;
}


