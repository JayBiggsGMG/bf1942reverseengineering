/*
 * Program: Battlefield 1942
 * Function: FUN_0031bd50
 * Entry: 0031bd50
 * Naming: address-based
 */


undefined8 FUN_0031bd50(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::geom::standardMeshRenderer + 0x94))();
  }
  return 0;
}


