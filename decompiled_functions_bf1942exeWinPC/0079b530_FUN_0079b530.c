// Function: FUN_0079b530
// Address: 0079b530


undefined4 __fastcall FUN_0079b530(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_14;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_14 = 0;
  iVar3 = DAT_00a89914;
  iVar4 = DAT_00a8990c;
  if (0 < DAT_00a8990c) {
    do {
      uVar6 = 0;
      if (0 < iVar3) {
        do {
          for (uVar7 = 0;
              bVar1 = *(byte *)(((((int)local_14 >> 6) <<
                                 ((byte)*(undefined4 *)(param_1 + 0xc648) & 0x1f)) +
                                ((int)uVar6 >> 6)) * 0x10 + *(int *)(param_1 + 0xc63c) + 0xc),
              uVar7 < (bVar1 >> 6 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 4 & 1) + (uint)(bVar1 >> 7);
              uVar7 = uVar7 + 1) {
            iVar3 = uVar7 + ((((int)local_14 >> 6) <<
                             ((byte)*(undefined4 *)(param_1 + 0xc648) & 0x1f)) + ((int)uVar6 >> 6))
                            * 8;
            local_4 = local_14 ^ *(byte *)(*(int *)(param_1 + 0xc63c) + 5 + iVar3 * 2) & 0x3f;
            local_c = *(byte *)(*(int *)(param_1 + 0xc63c) + 4 + iVar3 * 2) & 0x3f ^ uVar6;
            local_8 = uVar7;
            piVar2 = (int *)FUN_007c4520();
            iVar3 = (**(code **)(*piVar2 + 0xc))(&local_c);
            if (iVar3 != 0) {
              return 0;
            }
          }
          uVar6 = uVar6 + 0x40;
          iVar3 = DAT_00a89914;
          iVar4 = DAT_00a8990c;
        } while ((int)uVar6 < DAT_00a89914);
      }
      local_14 = local_14 + 0x40;
    } while ((int)local_14 < iVar4);
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      uVar6 = 0;
      if (0 < iVar3) {
        do {
          local_8 = 0;
          local_c = uVar6;
          local_4 = iVar5;
          iVar3 = FUN_007cb1f0(&local_c);
          if (iVar3 != -1) {
            piVar2 = (int *)FUN_007c4520();
            iVar3 = (**(code **)(*piVar2 + 0xc))(&local_c);
            if (iVar3 != 0) {
              return 0;
            }
          }
          uVar6 = uVar6 + (1 << ((byte)*(undefined4 *)(param_1 + 0xc510) & 0x1f));
          iVar3 = DAT_00a89914;
          iVar4 = DAT_00a8990c;
        } while ((int)uVar6 < DAT_00a89914);
      }
      iVar5 = iVar5 + (1 << ((byte)*(undefined4 *)(param_1 + 0xc510) & 0x1f));
    } while (iVar5 < iVar4);
  }
  return 1;
}


