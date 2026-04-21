/*
 * Program: Battlefield 1942
 * Function: FUN_003128e0
 * Entry: 003128e0
 * Naming: address-based
 */


undefined8 FUN_003128e0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)dice::ref2::geom::getTreeMeshTemplate();
    (**(code **)(*piVar1 + 0x78))();
  }
  return 0;
}


