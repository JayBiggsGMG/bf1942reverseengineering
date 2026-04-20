/*
 * Program: BF1942_r.exe
 * Function: FUN_008b03ac
 * Entry: 008b03ac
 * Naming: address-based
 */


void FUN_008b03ac(void)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  
  FUN_008b015d();
  piVar2 = in_ECX + 5;
  iVar1 = 6;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*in_ECX + 0x50))(0);
  return;
}


