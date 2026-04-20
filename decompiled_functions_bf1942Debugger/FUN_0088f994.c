/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f994
 * Entry: 0088f994
 * Naming: address-based
 */


void FUN_0088f994(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  
  while( true ) {
    iVar2 = in_ECX * 2 + 2;
    if (in_EDX <= iVar2) break;
    cVar1 = FUN_0088e9bc(*(undefined4 *)(param_1 + iVar2 * 4),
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
  FUN_0088f39a(param_1,param_2,param_3);
  return;
}


