/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c715
 * Entry: 00402374
 * Naming: address-based
 */


void thunk_FUN_0049c715(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xe4) != 0) {
    piVar2 = (int *)FUN_006a0840();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    iVar1 = *(int *)(in_ECX + 0xe4);
    if (iVar1 != 0) {
      FUN_006a07c6();
      thunk_FUN_00494f3a(iVar1);
    }
    *(undefined4 *)(in_ECX + 0xe4) = 0;
  }
  return;
}


