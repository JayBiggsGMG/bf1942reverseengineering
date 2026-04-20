/*
 * Program: BF1942_r.exe
 * Function: FUN_0083658c
 * Entry: 0083658c
 * Naming: address-based
 */


void FUN_0083658c(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  int iStack00000010;
  
  iStack00000010 = in_EDX;
  while (iVar2 = (in_ECX + -1) / 2, iStack00000010 < in_ECX) {
    cVar1 = FUN_0083401b(param_1 + iVar2 * 8,&param_2);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + in_ECX * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + in_ECX * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    in_ECX = iVar2;
  }
  *(undefined4 *)(param_1 + in_ECX * 8) = param_2;
  *(undefined4 *)(param_1 + 4 + in_ECX * 8) = param_3;
  return;
}


