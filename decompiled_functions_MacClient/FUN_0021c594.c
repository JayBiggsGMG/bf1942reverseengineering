/*
 * Program: Battlefield 1942
 * Function: FUN_0021c594
 * Entry: 0021c594
 * Naming: address-based
 */


undefined8 FUN_0021c594(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::tool::toolBenchmark + 0x44))((double)fVar1);
  }
  return 0;
}


