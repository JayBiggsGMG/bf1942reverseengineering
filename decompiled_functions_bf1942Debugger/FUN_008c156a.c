/*
 * Program: BF1942_r.exe
 * Function: FUN_008c156a
 * Entry: 008c156a
 * Naming: address-based
 */


void FUN_008c156a(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  
  while (iVar2 = (in_ECX + -1) / 2, in_EDX < in_ECX) {
    cVar1 = FUN_008c1344(&param_2);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + in_ECX * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + in_ECX * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    in_ECX = iVar2;
  }
  *(undefined4 *)(param_1 + in_ECX * 8) = param_2;
  *(undefined4 *)(param_1 + 4 + in_ECX * 8) = param_3;
  return;
}


