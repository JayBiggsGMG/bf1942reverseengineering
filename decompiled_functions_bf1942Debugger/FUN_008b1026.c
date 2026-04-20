/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1026
 * Entry: 008b1026
 * Naming: address-based
 */


void FUN_008b1026(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  int iVar2;
  
  *in_ECX = &PTR_FUN_00bb0f70;
  piVar1 = in_ECX + 9;
  iVar2 = 6;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


