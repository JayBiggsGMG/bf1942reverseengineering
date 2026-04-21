// Function: FUN_0040f1b0
// Address: 0040f1b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0040f1b0(undefined4 *param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  local_d8 = *param_2;
  local_d4 = param_2[1];
  local_d0 = param_2[2];
  local_e0 = 0;
  local_dc = 0x3f800000;
  if ((ABS(local_d8) < _DAT_008c53cc) && (ABS(local_d4) < _DAT_008c53cc)) {
    local_e0 = 0x3f800000;
    local_dc = 0;
  }
  local_e4 = 0;
  FUN_0040e360(&local_d8,&local_e4);
  local_c0 = local_cc;
  local_b8 = local_c4;
  local_b0 = local_e4;
  local_bc = local_c8;
  local_a8 = local_dc;
  local_a0 = local_d8;
  local_ac = local_e0;
  local_98 = local_d0;
  local_b4 = 0;
  local_a4 = 0;
  local_9c = local_d4;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0x3f800000;
  FUN_0040d240(&local_c0);
  FUN_0040e440(param_3);
  puVar2 = param_1;
  puVar3 = local_80;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040cb50(local_80,local_40);
  puVar2 = local_80;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_0040d2e0(local_80,&local_c0);
  return;
}


