/*
 * Program: BF1942_r.exe
 * Function: FUN_0075259b
 * Entry: 0075259b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0075259b(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_44 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar2 = param_1;
  puVar3 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if ((_DAT_00d063e0 & 1) == 0) {
    _DAT_00d063e0 = _DAT_00d063e0 | 1;
    thunk_FUN_0042aa27();
  }
  thunk_FUN_0042af41();
  FUN_00632eee(param_2);
  thunk_FUN_0042af0f(local_44);
  DAT_00d063d0 = param_1[0xc];
  DAT_00d063d4 = param_1[0xd];
  DAT_00d063d8 = param_1[0xe];
  return &DAT_00d063a0;
}


