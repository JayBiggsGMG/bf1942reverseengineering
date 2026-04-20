/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ce9e
 * Entry: 0076ce9e
 * Naming: address-based
 */


undefined4 FUN_0076ce9e(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return uVar2;
}


