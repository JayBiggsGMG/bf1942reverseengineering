// Function: FUN_005ae1f0
// Address: 005ae1f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005ae1f0(undefined4 *param_1,undefined4 param_2)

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
  if ((_DAT_009ab7a0 & 1) == 0) {
    _DAT_009ab7a0 = _DAT_009ab7a0 | 1;
  }
  DAT_009ab760 = 0x3f800000;
  DAT_009ab764 = 0;
  _DAT_009ab768 = 0;
  _DAT_009ab76c = 0;
  _DAT_009ab770 = 0;
  _DAT_009ab774 = 0x3f800000;
  _DAT_009ab778 = 0;
  _DAT_009ab77c = 0;
  _DAT_009ab780 = 0;
  _DAT_009ab784 = 0;
  _DAT_009ab788 = 0x3f800000;
  _DAT_009ab78c = 0;
  _DAT_009ab790 = 0;
  _DAT_009ab794 = 0;
  _DAT_009ab798 = 0;
  _DAT_009ab79c = 0x3f800000;
  FUN_005ad700(param_2);
  puVar2 = &DAT_009ab760;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040d2e0(local_40,local_80);
  _DAT_009ab790 = param_1[0xc];
  _DAT_009ab794 = param_1[0xd];
  _DAT_009ab798 = param_1[0xe];
  return &DAT_009ab760;
}


