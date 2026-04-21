/*
 * Program: Battlefield 1942
 * Function: FUN_0021c358
 * Entry: 0021c358
 * Naming: address-based
 */


undefined8 FUN_0021c358(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::tool::toolBenchmark + 0x40))();
  }
  return 0;
}


