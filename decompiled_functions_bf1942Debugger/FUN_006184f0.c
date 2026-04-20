/*
 * Program: BF1942_r.exe
 * Function: FUN_006184f0
 * Entry: 006184f0
 * Naming: address-based
 */


void FUN_006184f0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 != 0) {
    FUN_006a0daf();
    thunk_FUN_00494f3a(iVar2);
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  piVar3 = (int *)(in_ECX + 0x40);
  iVar2 = 0x100;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_006184f0();
      thunk_FUN_00494f3a(iVar1);
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


