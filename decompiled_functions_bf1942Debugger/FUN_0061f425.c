/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f425
 * Entry: 0061f425
 * Naming: address-based
 */


void FUN_0061f425(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = thunk_FUN_0047360f();
  cVar1 = thunk_FUN_0047b131(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0056e310(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


