/*
 * Program: Battlefield 1942
 * Function: FUN_0026cfa8
 * Entry: 0026cfa8
 * Naming: address-based
 */


void FUN_0026cfa8(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    _ArrayNth();
    (**(code **)(param_1 + 0x10))();
  }
  return;
}


