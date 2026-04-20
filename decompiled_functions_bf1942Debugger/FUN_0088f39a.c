/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f39a
 * Entry: 0088f39a
 * Naming: address-based
 */


void FUN_0088f39a(int param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  
  while (iVar2 = (in_ECX + -1) / 2, in_EDX < in_ECX) {
    cVar1 = FUN_0088e9bc(*(undefined4 *)(param_1 + iVar2 * 4),param_2);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    in_ECX = iVar2;
  }
  *(undefined4 *)(param_1 + in_ECX * 4) = param_2;
  return;
}


