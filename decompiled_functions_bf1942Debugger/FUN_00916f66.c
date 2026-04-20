/*
 * Program: BF1942_r.exe
 * Function: FUN_00916f66
 * Entry: 00916f66
 * Naming: address-based
 */


void FUN_00916f66(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  
  *in_ECX = &PTR_FUN_00bc1020;
  FUN_00916b6e();
  for (piVar1 = (int *)in_ECX[2]; piVar1 != (int *)in_ECX[3]; piVar1 = piVar1 + 1) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
  }
  FUN_00916ee5();
  *in_ECX = &PTR_LAB_00bc0fe8;
  return;
}


