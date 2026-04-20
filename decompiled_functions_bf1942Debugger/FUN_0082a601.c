/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a601
 * Entry: 0082a601
 * Naming: address-based
 */


undefined4 FUN_0082a601(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x80))(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x54))(param_1);
  }
  return uVar2;
}


