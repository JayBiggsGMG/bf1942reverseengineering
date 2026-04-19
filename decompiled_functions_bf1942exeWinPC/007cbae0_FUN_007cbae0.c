// Function: FUN_007cbae0
// Address: 007cbae0


void __fastcall FUN_007cbae0(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iStack_38;
  uint local_34;
  int local_30;
  int iStack_2c;
  uint uStack_24;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  local_30 = DAT_00a89914;
  if (DAT_00a89914 < 1) {
    local_30 = DAT_00a89914 + *(int *)(param_1 + 0x30) * 0x40;
  }
  iVar9 = DAT_00a8990c;
  if (DAT_00a8990c < 1) {
    iVar9 = DAT_00a8990c + *(int *)(param_1 + 0x34) * 0x40;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00724d80(&local_c,&local_18);
  uVar7 = 0;
  if (0 < iVar9) {
    do {
      uVar10 = 0;
      if (0 < local_30) {
        do {
          local_8 = 0;
          local_c = uVar10;
          local_4 = uVar7;
          (**(code **)(**(int **)(param_1 + 0x20) + 4))(&local_c,3);
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < local_30);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar9);
  }
  local_34 = 0;
  if (0 < iVar9) {
    do {
      uVar7 = 0;
      if (0 < local_30) {
        local_14 = 0;
        local_10 = local_34;
        do {
          local_18 = uVar7;
          FUN_007cb4a0(&local_18);
          uVar3 = *(undefined4 *)(param_1 + 0x28);
          iVar6 = *(int *)(param_1 + 0x1c);
          iStack_38 = 0;
          do {
            if ((*(byte *)(((((int)local_34 >> 6) << ((byte)uVar3 & 0x1f)) + ((int)uVar7 >> 6)) *
                           0x10 + iVar6 + 0xc) & (byte)((1 << ((byte)iStack_38 & 0x1f)) << 4)) != 0)
            {
              iVar11 = iStack_38 +
                       ((((int)local_34 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                       ((int)uVar7 >> 6)) * 8;
              bVar1 = *(byte *)(*(int *)(param_1 + 0x1c) + 4 + iVar11 * 2);
              bVar2 = *(byte *)(*(int *)(param_1 + 0x1c) + 5 + iVar11 * 2);
              piVar5 = (int *)FUN_007c4520();
              local_8 = 0;
              local_c = bVar1 & 0x3f ^ uVar7;
              local_4 = bVar2 & 0x3f ^ local_34;
              (**(code **)(*piVar5 + 0xc))(&local_c);
            }
            iStack_38 = iStack_38 + 1;
          } while (iStack_38 < 4);
          uVar7 = uVar7 + 0x40;
        } while ((int)uVar7 < local_30);
      }
      local_34 = local_34 + 0x40;
    } while ((int)local_34 < iVar9);
  }
  local_34 = 0;
  if (0 < iVar9) {
    do {
      uStack_24 = 0;
      if (0 < local_30) {
        local_14 = 0;
        local_10 = local_34;
        do {
          local_18 = uStack_24;
          iStack_38 = 0;
          iStack_2c = 0;
          while( true ) {
            do {
              local_8 = local_14;
              local_4 = local_10;
              iVar6 = (int)uStack_24 >> 6;
              iVar11 = (int)local_34 >> 6;
              if ((((-1 < (int)local_18) && ((int)local_18 < local_30)) &&
                  (iVar12 = local_34 + 0x40, -1 < iVar12)) &&
                 (((iVar12 < iVar9 &&
                   ((*(byte *)(((iVar11 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + iVar6)
                               * 0x10 + 0xc + *(int *)(param_1 + 0x1c)) &
                    (byte)((1 << ((byte)iStack_38 & 0x1f)) << 4)) != 0)) &&
                  ((iVar8 = 1 << ((byte)iStack_2c & 0x1f),
                   (*(byte *)((((iVar12 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                              ((int)local_18 >> 6)) * 0x10 + 0xc + *(int *)(param_1 + 0x1c)) &
                   (byte)(iVar8 << 4)) != 0 &&
                   (cVar4 = FUN_007cb310(&local_18,1,iStack_38,iStack_2c), cVar4 != '\0')))))) {
                iVar12 = ((iVar11 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + iVar6) * 0x10
                ;
                *(uint *)(iVar12 + *(int *)(param_1 + 0x1c)) =
                     *(uint *)(iVar12 + *(int *)(param_1 + 0x1c)) |
                     iVar8 << ((byte)(iStack_38 << 2) & 0x1f);
              }
              iStack_2c = iStack_2c + 1;
            } while (iStack_2c < 4);
            iStack_38 = iStack_38 + 1;
            if (3 < iStack_38) break;
            iStack_2c = 0;
          }
          uStack_24 = uStack_24 + 0x40;
          iStack_38 = 0;
          do {
            iStack_2c = 0;
            do {
              local_8 = local_14;
              local_c = local_18;
              if ((((-1 < (int)uStack_24) && ((int)uStack_24 < local_30)) &&
                  ((-1 < (int)local_10 &&
                   ((((int)local_10 < iVar9 &&
                     ((*(byte *)(((iVar11 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + iVar6
                                 ) * 0x10 + 0xc + *(int *)(param_1 + 0x1c)) &
                      (byte)((1 << ((byte)iStack_38 & 0x1f)) << 4)) != 0)) &&
                    (iVar12 = 1 << ((byte)iStack_2c & 0x1f),
                    (*(byte *)(((((int)local_10 >> 6) <<
                                ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                               ((int)uStack_24 >> 6)) * 0x10 + 0xc + *(int *)(param_1 + 0x1c)) &
                    (byte)(iVar12 << 4)) != 0)))))) &&
                 (cVar4 = FUN_007cb310(&local_18,0,iStack_38,iStack_2c), cVar4 != '\0')) {
                iVar8 = ((iVar11 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + iVar6) * 0x10;
                *(uint *)(iVar8 + *(int *)(param_1 + 0x1c)) =
                     *(uint *)(iVar8 + *(int *)(param_1 + 0x1c)) |
                     (iVar12 << ((byte)(iStack_38 << 2) & 0x1f)) << 0x10;
              }
              iStack_2c = iStack_2c + 1;
            } while (iStack_2c < 4);
            iStack_38 = iStack_38 + 1;
          } while (iStack_38 < 4);
        } while ((int)uStack_24 < local_30);
      }
      local_34 = local_34 + 0x40;
    } while ((int)local_34 < iVar9);
  }
  local_34 = 0;
  if (0 < iVar9) {
    do {
      uStack_24 = 0;
      if (0 < local_30) {
        do {
          local_14 = 0;
          local_18 = uStack_24;
          local_10 = local_34;
          iVar6 = FUN_007cb1f0(&local_18);
          if (iVar6 != -1) {
            iVar11 = iVar6 + ((((int)local_10 >> 6) <<
                              ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + ((int)local_18 >> 6)
                             ) * 8;
            local_c = local_18 ^
                      (*(byte *)(*(int *)(param_1 + 0x1c) + 4 + iVar11 * 2) ^ local_18) & 0x3f;
            local_4 = (*(byte *)(*(int *)(param_1 + 0x1c) + 5 + iVar11 * 2) ^ local_10) & 0x3f ^
                      local_10;
            local_8 = iVar6;
          }
          uStack_24 = uStack_24 + 1;
        } while ((int)uStack_24 < local_30);
      }
      local_34 = local_34 + 1;
    } while ((int)local_34 < iVar9);
  }
  return;
}


