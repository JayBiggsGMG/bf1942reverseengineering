/*
 * Program: Battlefield 1942
 * Function: FUN_00316124
 * Entry: 00316124
 * Naming: address-based
 */


undefined8 FUN_00316124(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)dice::ref2::geom::getSimpleGeomTemplate();
    (**(code **)(*piVar1 + 0x3c))();
  }
  return 0;
}


