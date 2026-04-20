/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7baa
 * Entry: 004d7baa
 * Naming: address-based
 */


void FUN_004d7baa(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = thunk_FUN_0049cdff();
  cVar1 = thunk_FUN_0042a31f(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_004d7779(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


