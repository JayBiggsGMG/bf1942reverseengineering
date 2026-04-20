/*
 * Program: BF1942_r.exe
 * Function: FUN_004efbf0
 * Entry: 004efbf0
 * Naming: address-based
 */


void FUN_004efbf0(int param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  int iStack0000000c;
  
  iStack0000000c = in_EDX;
  while (iVar2 = (in_ECX + -1) / 2, iStack0000000c < in_ECX) {
    cVar1 = FUN_004eeb15(*(undefined4 *)(param_1 + iVar2 * 4),param_2);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    in_ECX = iVar2;
  }
  *(undefined4 *)(param_1 + in_ECX * 4) = param_2;
  return;
}


