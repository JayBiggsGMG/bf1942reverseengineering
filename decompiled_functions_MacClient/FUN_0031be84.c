/*
 * Program: Battlefield 1942
 * Function: FUN_0031be84
 * Entry: 0031be84
 * Naming: address-based
 */


undefined8 FUN_0031be84(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::geom::standardMeshRenderer + 0x88))();
  }
  return 0;
}


