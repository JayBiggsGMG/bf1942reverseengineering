/*
 * Program: BF1942_r.exe
 * Function: FUN_00837620
 * Entry: 00837620
 * Naming: address-based
 */


void FUN_00837620(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int in_ECX;
  int in_EDX;
  int iVar4;
  
  while( true ) {
    iVar4 = in_ECX * 2 + 2;
    if (in_EDX <= iVar4) break;
    iVar1 = param_1 + iVar4 * 8;
    cVar3 = FUN_0083401b(iVar1,iVar1 + -8);
    if (cVar3 != '\0') {
      iVar4 = in_ECX * 2 + 1;
    }
    puVar2 = (undefined4 *)(param_1 + in_ECX * 8);
    *puVar2 = *(undefined4 *)(param_1 + iVar4 * 8);
    puVar2[1] = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    in_ECX = iVar4;
  }
  if (iVar4 == in_EDX) {
    puVar2 = (undefined4 *)(param_1 + in_ECX * 8);
    *puVar2 = *(undefined4 *)(param_1 + -8 + in_EDX * 8);
    puVar2[1] = *(undefined4 *)(param_1 + -4 + in_EDX * 8);
  }
  FUN_0083658c(param_1,param_2,param_3,param_4);
  return;
}


