// Function: FUN_0066b5c0
// Address: 0066b5c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0066b5c0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,float param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar2 = param_2 * 0xe8 + 8 + *param_1;
  puVar1 = (undefined4 *)(iVar2 + 0x30);
  uVar3 = *puVar1;
  uVar4 = *(undefined4 *)(iVar2 + 0x34);
  local_24 = *(undefined4 *)(iVar2 + 0x38);
  local_2c = uVar3;
  local_28 = uVar4;
  if (param_5 < _DAT_008c53c8) {
    FUN_00461580(iVar2);
    local_14 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    FUN_00462ca0(local_10,param_3,param_5);
    FUN_00461690(iVar2);
    if (param_4 != (undefined4 *)0x0) {
      FUN_004fae10(&local_2c,param_4,param_5);
      return;
    }
  }
  else {
    FUN_00461690(iVar2);
    if (param_4 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      *(undefined4 *)(iVar2 + 0x34) = param_4[1];
      *(undefined4 *)(iVar2 + 0x38) = param_4[2];
      return;
    }
  }
  *puVar1 = uVar3;
  *(undefined4 *)(iVar2 + 0x34) = uVar4;
  *(undefined4 *)(iVar2 + 0x38) = local_24;
  return;
}


