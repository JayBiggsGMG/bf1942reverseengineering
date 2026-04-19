// Function: FUN_0067cce0
// Address: 0067cce0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0067cce0(undefined4 *param_1,undefined4 param_2)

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
  if ((_DAT_00a5b198 & 1) == 0) {
    _DAT_00a5b198 = _DAT_00a5b198 | 1;
  }
  DAT_00a5b158 = 0x3f800000;
  DAT_00a5b15c = 0;
  _DAT_00a5b160 = 0;
  _DAT_00a5b164 = 0;
  _DAT_00a5b168 = 0;
  _DAT_00a5b16c = 0x3f800000;
  _DAT_00a5b170 = 0;
  _DAT_00a5b174 = 0;
  _DAT_00a5b178 = 0;
  _DAT_00a5b17c = 0;
  _DAT_00a5b180 = 0x3f800000;
  _DAT_00a5b184 = 0;
  _DAT_00a5b188 = 0;
  _DAT_00a5b18c = 0;
  _DAT_00a5b190 = 0;
  _DAT_00a5b194 = 0x3f800000;
  FUN_005ad700(param_2);
  puVar2 = &DAT_00a5b158;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040d2e0(local_40,local_80);
  _DAT_00a5b188 = param_1[0xc];
  _DAT_00a5b18c = param_1[0xd];
  _DAT_00a5b190 = param_1[0xe];
  return &DAT_00a5b158;
}


