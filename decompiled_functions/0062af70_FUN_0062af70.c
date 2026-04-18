// Function: FUN_0062af70
// Address: 0062af70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0062af70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_80 [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40 [16];
  
  puVar2 = param_1;
  puVar3 = local_80;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  if ((_DAT_009c9bb8 & 1) == 0) {
    _DAT_009c9bb8 = _DAT_009c9bb8 | 1;
  }
  DAT_009c9b78 = 0x3f800000;
  DAT_009c9b7c = 0;
  _DAT_009c9b80 = 0;
  _DAT_009c9b84 = 0;
  _DAT_009c9b88 = 0;
  _DAT_009c9b8c = 0x3f800000;
  _DAT_009c9b90 = 0;
  _DAT_009c9b94 = 0;
  _DAT_009c9b98 = 0;
  _DAT_009c9b9c = 0;
  _DAT_009c9ba0 = 0x3f800000;
  _DAT_009c9ba4 = 0;
  _DAT_009c9ba8 = 0;
  _DAT_009c9bac = 0;
  _DAT_009c9bb0 = 0;
  _DAT_009c9bb4 = 0x3f800000;
  FUN_005ad700(param_2);
  puVar2 = &DAT_009c9b78;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040d2e0(local_40,local_80);
  _DAT_009c9ba8 = param_1[0xc];
  _DAT_009c9bac = param_1[0xd];
  _DAT_009c9bb0 = param_1[0xe];
  return &DAT_009c9b78;
}


