/*
 * Program: Battlefield 1942
 * Function: FUN_0031a004
 * Entry: 0031a004
 * Naming: address-based
 */


undefined8 FUN_0031a004(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)dice::ref2::geom::getStandardMesh();
    (**(code **)(*piVar1 + 0x30))();
  }
  return 0;
}


