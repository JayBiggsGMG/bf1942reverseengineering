// Function: FUN_00446ed0
// Address: 00446ed0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00446ed0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = param_2;
  uVar1 = param_2[0x38];
  if ((uVar1 & 0x10) == 0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = (undefined4 *)param_2[4];
  }
  if ((uVar1 & 0x20) == 0) {
    local_c = 0;
  }
  else {
    local_c = puVar3[5];
  }
  if ((uVar1 & 0x40) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = puVar3[6];
  }
  uVar2 = _DAT_008c41ac;
  if ((uVar1 & 0x80) != 0) {
    uVar2 = puVar3[7];
  }
  puVar5 = puVar3;
  for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if ((puVar3[0x38] & 8) != 0) {
    puVar3[3] = *(undefined4 *)(param_1 + 0x150);
  }
  if ((puVar3[0x38] & 0x10) != 0) {
    puVar3[4] = param_2;
  }
  if ((puVar3[0x38] & 0x20) != 0) {
    puVar3[5] = local_c;
  }
  if ((puVar3[0x38] & 0x40) != 0) {
    puVar3[6] = local_8;
  }
  if ((puVar3[0x38] & 0x80) == 0) {
    return;
  }
  puVar3[7] = uVar2;
  return;
}


