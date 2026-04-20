/*
 * Program: BF1942_r.exe
 * Function: FUN_00919047
 * Entry: 00919047
 * Naming: address-based
 */


void FUN_00919047(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  int in_EDX;
  int iVar3;
  
  while( true ) {
    iVar3 = in_ECX * 2 + 2;
    if (in_EDX <= iVar3) break;
    cVar2 = FUN_0091d5b4();
    if (cVar2 != '\0') {
      iVar3 = in_ECX * 2 + 1;
    }
    puVar1 = (undefined4 *)(param_1 + in_ECX * 8);
    *puVar1 = *(undefined4 *)(param_1 + iVar3 * 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4 + iVar3 * 8);
    in_ECX = iVar3;
  }
  if (iVar3 == in_EDX) {
    puVar1 = (undefined4 *)(param_1 + in_ECX * 8);
    *puVar1 = *(undefined4 *)(param_1 + -8 + in_EDX * 8);
    puVar1[1] = *(undefined4 *)(param_1 + -4 + in_EDX * 8);
  }
  FUN_00918fa1(param_1,param_2,param_3,param_4);
  return;
}


