/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e7b6
 * Entry: 0057e7b6
 * Naming: address-based
 */


void FUN_0057e7b6(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_EDX;
  undefined4 *puVar3;
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *local_8;
  
  local_8 = in_EDX;
  puVar1 = (undefined4 *)thunk_FUN_004274dd();
  puVar3 = local_48;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_38 = *local_8;
  uStack_34 = local_8[1];
  uStack_30 = local_8[2];
  thunk_FUN_00427507();
  return;
}


