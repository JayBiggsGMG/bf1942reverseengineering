/*
 * Program: Battlefield 1942
 * Function: FUN_0025b430
 * Entry: 0025b430
 * Naming: address-based
 */


undefined8 FUN_0025b430(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_00255074();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1ec))();
    (**(code **)(*piVar1 + 0x24))();
  }
  return 0;
}


