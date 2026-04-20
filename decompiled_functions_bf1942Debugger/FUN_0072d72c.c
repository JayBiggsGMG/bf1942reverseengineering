/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d72c
 * Entry: 0072d72c
 * Naming: address-based
 */


void FUN_0072d72c(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_0051def4(local_8,&stack0x00000004);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(in_ECX + 4)) {
    thunk_FUN_0048362f(iVar1 + 0xc);
    FUN_004dbb61(&stack0x00000004,iVar1);
  }
  return;
}


