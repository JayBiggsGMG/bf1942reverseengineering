// Function: FUN_00482d90
// Address: 00482d90


void __fastcall FUN_00482d90(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint local_10;
  int local_8;
  int local_4;
  
  puVar1 = param_3;
  param_3[0x145] = 0;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_3 = 0;
    param_3 = param_3 + 1;
  }
  local_10 = 0;
  do {
    iVar4 = 0;
    do {
      puVar1[iVar4] = puVar1[iVar4] * 0x100 + iVar4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    param_3 = (undefined4 *)local_10;
    local_4 = 2;
    do {
      uVar6 = 2;
      local_8 = 0x20;
      piVar5 = puVar1 + 2;
      do {
        iVar4 = piVar5[-2];
        uVar2 = (uint)*(byte *)((uVar6 - 2) % param_2 + param_1) + iVar4 + (int)param_3 & 0xff;
        piVar5[-2] = puVar1[uVar2];
        puVar1[uVar2] = iVar4;
        iVar4 = piVar5[-1];
        uVar2 = (uint)*(byte *)((uVar6 - 1) % param_2 + param_1) + iVar4 + uVar2 & 0xff;
        piVar5[-1] = puVar1[uVar2];
        puVar1[uVar2] = iVar4;
        iVar4 = *piVar5;
        uVar2 = (uint)*(byte *)(uVar6 % param_2 + param_1) + iVar4 + uVar2 & 0xff;
        *piVar5 = puVar1[uVar2];
        puVar1[uVar2] = iVar4;
        iVar4 = piVar5[1];
        uVar2 = (uint)*(byte *)((uVar6 + 1) % param_2 + param_1) + iVar4 + uVar2 & 0xff;
        piVar5[1] = puVar1[uVar2];
        puVar1[uVar2] = iVar4;
        iVar4 = piVar5[2];
        uVar2 = (uint)*(byte *)((uVar6 + 2) % param_2 + param_1) + iVar4 + uVar2 & 0xff;
        piVar5[2] = puVar1[uVar2];
        puVar1[uVar2] = iVar4;
        iVar4 = piVar5[3];
        uVar2 = (uint)*(byte *)((uVar6 + 3) % param_2 + param_1) + iVar4 + uVar2 & 0xff;
        piVar5[3] = puVar1[uVar2];
        puVar1[uVar2] = iVar4;
        iVar4 = piVar5[4];
        uVar3 = (uint)*(byte *)((uVar6 + 4) % param_2 + param_1) + iVar4 + uVar2 & 0xff;
        piVar5[4] = puVar1[uVar3];
        puVar1[uVar3] = iVar4;
        iVar4 = piVar5[5];
        uVar2 = uVar6 + 5;
        uVar6 = uVar6 + 8;
        param_3 = (undefined4 *)((uint)*(byte *)(uVar2 % param_2 + param_1) + iVar4 + uVar3 & 0xff);
        piVar5[5] = puVar1[(int)param_3];
        puVar1[(int)param_3] = iVar4;
        local_8 = local_8 + -1;
        piVar5 = piVar5 + 8;
      } while (local_8 != 0);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    local_10 = local_10 + 1;
  } while ((int)local_10 < 4);
  uVar6 = 0;
  do {
    puVar1[uVar6] = puVar1[uVar6] ^ uVar6;
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x100);
  FUN_00482af0(0);
  return;
}


