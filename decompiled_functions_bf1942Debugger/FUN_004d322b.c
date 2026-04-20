/*
 * Program: BF1942_r.exe
 * Function: FUN_004d322b
 * Entry: 004d322b
 * Naming: address-based
 */


void FUN_004d322b(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  uint in_EDX;
  undefined4 *puVar3;
  uint uVar4;
  int local_c;
  uint local_8;
  
  puVar1 = param_1;
  param_1[0x145] = 0;
  param_1 = (undefined4 *)0x0;
  puVar3 = puVar1;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  do {
    iVar2 = 0;
    do {
      puVar1[iVar2] = puVar1[iVar2] * 0x100 + iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
    local_8 = (uint)param_1;
    local_c = 2;
    do {
      uVar4 = 0;
      do {
        iVar2 = puVar1[uVar4];
        local_8 = (uint)*(byte *)(uVar4 % in_EDX + in_ECX) + iVar2 + local_8 & 0xff;
        puVar1[uVar4] = puVar1[local_8];
        uVar4 = uVar4 + 1;
        puVar1[local_8] = iVar2;
      } while ((int)uVar4 < 0x100);
      local_c = local_c + -1;
    } while (local_c != 0);
    param_1 = (undefined4 *)((int)param_1 + 1);
  } while ((int)param_1 < 4);
  uVar4 = 0;
  do {
    puVar1[uVar4] = puVar1[uVar4] ^ uVar4;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  FUN_004d2fa0(0);
  return;
}


