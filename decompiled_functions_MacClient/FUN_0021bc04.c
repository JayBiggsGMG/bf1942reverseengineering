/*
 * Program: Battlefield 1942
 * Function: FUN_0021bc04
 * Entry: 0021bc04
 * Naming: address-based
 */


undefined8 FUN_0021bc04(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::tool::toolBenchmark + 0x30))();
  }
  return 0;
}


