/*
 * Program: BF1942_r.exe
 * Function: FUN_0063ccc8
 * Entry: 0063ccc8
 * Naming: address-based
 */


void FUN_0063ccc8(void)

{
  int *piVar1;
  int in_ECX;
  
  FUN_0063a94e();
  piVar1 = (int *)(in_ECX + 0x188);
  if ((*piVar1 != 0) && ((int *)*piVar1 != (int *)0x0)) {
    (**(code **)(*(int *)*piVar1 + 4))();
    *piVar1 = 0;
  }
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}


