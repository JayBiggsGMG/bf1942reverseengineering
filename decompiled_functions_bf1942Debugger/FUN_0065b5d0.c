/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b5d0
 * Entry: 0065b5d0
 * Naming: address-based
 */


void FUN_0065b5d0(void)

{
  int *piVar1;
  int in_ECX;
  
  FUN_00659166();
  piVar1 = (int *)(in_ECX + 0x188);
  if ((*piVar1 != 0) && ((int *)*piVar1 != (int *)0x0)) {
    (**(code **)(*(int *)*piVar1 + 4))();
    *piVar1 = 0;
  }
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}


