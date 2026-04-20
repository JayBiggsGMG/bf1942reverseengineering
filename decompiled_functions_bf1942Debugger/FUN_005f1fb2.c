/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1fb2
 * Entry: 005f1fb2
 * Naming: address-based
 */


void FUN_005f1fb2(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  
  piVar1 = (int *)in_ECX[3];
  *in_ECX = &PTR_FUN_00b5f7dc;
  for (; piVar1 != (int *)in_ECX[4]; piVar1 = piVar1 + 1) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
  }
  FUN_005f1f2d();
  *in_ECX = &PTR_LAB_00b5f7b4;
  return;
}


