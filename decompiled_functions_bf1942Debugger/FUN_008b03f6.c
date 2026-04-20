/*
 * Program: BF1942_r.exe
 * Function: FUN_008b03f6
 * Entry: 008b03f6
 * Naming: address-based
 */


void FUN_008b03f6(void)

{
  undefined4 *in_ECX;
  int iVar1;
  int *piVar2;
  
  *in_ECX = &PTR_LAB_00bb0e10;
  piVar2 = in_ECX + 5;
  iVar1 = 6;
  do {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_008b02fa();
  return;
}


