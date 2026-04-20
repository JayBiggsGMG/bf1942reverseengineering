/*
 * Program: BF1942_r.exe
 * Function: FUN_00639ceb
 * Entry: 00639ceb
 * Naming: address-based
 */


void FUN_00639ceb(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_006313d7();
  cVar1 = FUN_00633ba3(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006399eb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


