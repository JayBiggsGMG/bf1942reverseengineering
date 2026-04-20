/*
 * Program: BF1942_r.exe
 * Function: FUN_00571d86
 * Entry: 00571d86
 * Naming: address-based
 */


void FUN_00571d86(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  puVar1 = (undefined4 *)thunk_FUN_004274dd();
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_0042d52a(param_1);
  thunk_FUN_00427507();
  return;
}


