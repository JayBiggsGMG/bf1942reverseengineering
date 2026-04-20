/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e7eb
 * Entry: 0057e7eb
 * Naming: address-based
 */


void FUN_0057e7eb(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_EDX;
  undefined4 *puVar3;
  undefined4 local_48 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *local_8;
  
  local_8 = in_EDX;
  puVar1 = (undefined4 *)thunk_FUN_004274dd();
  puVar3 = local_48;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_28 = *local_8;
  uStack_24 = local_8[1];
  uStack_20 = local_8[2];
  thunk_FUN_00427507();
  return;
}


