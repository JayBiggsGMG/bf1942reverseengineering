/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b67e
 * Entry: 0057b67e
 * Naming: address-based
 */


void FUN_0057b67e(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined4 unaff_ESI;
  
  (**(code **)(*in_ECX + 0x28))();
  piVar1 = (int *)thunk_FUN_00420276();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_0057b67e(unaff_ESI);
    }
  }
  return;
}


