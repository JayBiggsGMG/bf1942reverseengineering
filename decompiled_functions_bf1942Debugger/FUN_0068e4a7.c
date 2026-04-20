/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e4a7
 * Entry: 0068e4a7
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068e4a7(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_34 [12];
  
  iVar3 = 6;
  if ((_DAT_00c6ae70 & 1) == 0) {
    _DAT_00c6ae70 = _DAT_00c6ae70 | 1;
    puVar1 = &DAT_00c6adf0;
    iVar2 = iVar3;
    do {
      *puVar1 = 0;
      iVar2 = iVar2 + -1;
      puVar1[1] = 0;
      puVar1 = puVar1 + 6;
    } while (iVar2 != 0);
  }
  local_34[7] = 0;
  local_34[8] = 0x3f800000;
  local_34[9] = 0x3f800000;
  local_34[0] = 0;
  local_34[10] = 0x3f800000;
  local_34[1] = 0;
  local_34[2] = 0x3f800000;
  local_34[3] = 0x3f800000;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[0xb] = 0;
  local_34[6] = 0x44200000;
  puVar1 = local_34;
  puVar4 = &DAT_00c6ade0;
  for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34[8] = 0x3f800000;
  local_34[9] = 0x3f800000;
  local_34[10] = 0x3f800000;
  local_34[0] = 0x44200000;
  local_34[1] = 0;
  local_34[2] = 0x3f800000;
  local_34[3] = 0x3f800000;
  local_34[4] = 0x3f800000;
  local_34[5] = 0;
  local_34[0xb] = 0x3f800000;
  local_34[6] = 0x44200000;
  local_34[7] = 0x43f00000;
  puVar1 = local_34;
  puVar4 = &DAT_00c6adf8;
  for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34[8] = 0x3f800000;
  local_34[9] = 0x3f800000;
  local_34[10] = 0x3f800000;
  local_34[0] = 0x44200000;
  local_34[1] = 0x43f00000;
  local_34[2] = 0x3f800000;
  local_34[3] = 0x3f800000;
  local_34[4] = 0x3f800000;
  local_34[5] = 0x3f800000;
  puVar1 = local_34;
  puVar4 = &DAT_00c6ae10;
  for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34[7] = 0x43f00000;
  local_34[8] = 0x3f800000;
  local_34[9] = 0x3f800000;
  local_34[0] = 0x44200000;
  local_34[10] = 0;
  local_34[1] = 0x43f00000;
  local_34[2] = 0x3f800000;
  local_34[3] = 0x3f800000;
  local_34[4] = 0x3f800000;
  local_34[5] = 0x3f800000;
  local_34[0xb] = 0x3f800000;
  local_34[6] = 0;
  puVar1 = local_34;
  puVar4 = &DAT_00c6ae28;
  for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34[8] = 0x3f800000;
  local_34[9] = 0x3f800000;
  local_34[10] = 0;
  local_34[0] = 0;
  local_34[1] = 0x43f00000;
  local_34[2] = 0x3f800000;
  local_34[3] = 0x3f800000;
  local_34[4] = 0;
  local_34[5] = 0x3f800000;
  local_34[0xb] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  puVar1 = local_34;
  puVar4 = &DAT_00c6ae40;
  for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34[8] = 0x3f800000;
  local_34[9] = 0x3f800000;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0x3f800000;
  local_34[3] = 0x3f800000;
  local_34[4] = 0;
  local_34[5] = 0;
  puVar1 = local_34;
  puVar4 = &DAT_00c6ae58;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(*DAT_00c549c4 + 0x8c))(4,2,0x404,&DAT_00c6ade0);
  return;
}


