/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0e1e
 * Entry: 004f0e1e
 * Naming: address-based
 */


void FUN_004f0e1e(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  
  while( true ) {
    iVar2 = in_ECX * 2 + 2;
    if (in_EDX <= iVar2) break;
    cVar1 = FUN_004eeb15(*(undefined4 *)(param_1 + iVar2 * 4),
                         *(undefined4 *)(param_1 + -4 + iVar2 * 4));
    if (cVar1 != '\0') {
      iVar2 = in_ECX * 2 + 1;
    }
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    in_ECX = iVar2;
  }
  if (iVar2 == in_EDX) {
    *(undefined4 *)(param_1 + in_ECX * 4) = *(undefined4 *)(param_1 + -4 + in_EDX * 4);
  }
  FUN_004efbf0(param_1,param_2,param_3);
  return;
}


