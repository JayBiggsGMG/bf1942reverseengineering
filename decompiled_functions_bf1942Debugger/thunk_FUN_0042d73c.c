/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d73c
 * Entry: 00407abd
 * Naming: address-based
 */


void thunk_FUN_0042d73c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_48 [17];
  
  puVar1 = (undefined4 *)thunk_FUN_004274dd();
  puVar3 = auStack_48;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_0042d6eb();
  thunk_FUN_00427507();
  return;
}


