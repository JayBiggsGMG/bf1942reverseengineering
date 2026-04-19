// Function: FUN_00473d70
// Address: 00473d70


void __fastcall
FUN_00473d70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  byte *pbVar10;
  int *piVar11;
  bool bVar12;
  int local_4c;
  byte local_24 [32];
  undefined1 local_4;
  
  iVar3 = 0;
  local_4c = 0;
  if (0 < DAT_00977fbc) {
    piVar11 = &DAT_00a92940;
    while (*piVar11 != param_1) {
      iVar3 = iVar3 + 1;
      piVar11 = piVar11 + 4;
      if (DAT_00977fbc <= iVar3) {
        return;
      }
    }
    if (&DAT_00a92940 + iVar3 * 4 != (undefined4 *)0x0) {
      strncpy((char *)local_24,param_5,0x20);
      local_4 = 0;
      pcVar4 = param_5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((uint)((int)pcVar4 - (int)(param_5 + 1)) < 0x48) {
        local_4c = FUN_00477030();
      }
      puVar9 = &DAT_00a92944 + iVar3 * 0x10;
      for (piVar11 = (int *)(&DAT_00a92948)[iVar3 * 4]; piVar11 != (int *)0x0;
          piVar11 = (int *)piVar11[1]) {
        pbVar5 = (byte *)(*piVar11 + 4);
        pbVar10 = local_24;
        do {
          bVar2 = *pbVar10;
          bVar12 = bVar2 < *pbVar5;
          if (bVar2 != *pbVar5) {
LAB_00473eb4:
            iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_00473eb9;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar12 = bVar2 < pbVar5[1];
          if (bVar2 != pbVar5[1]) goto LAB_00473eb4;
          pbVar10 = pbVar10 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar2 != 0);
        iVar6 = 0;
LAB_00473eb9:
        if (iVar6 == 0) {
          local_4c = FUN_00477030();
          break;
        }
      }
      puVar7 = malloc(0x50);
      *puVar7 = param_2;
      puVar7[0xf] = param_7;
      puVar7[0xb] = param_3;
      puVar7[0x10] = param_6;
      puVar7[0x11] = 0;
      puVar7[0x12] = 0;
      pbVar10 = local_24;
      do {
        bVar2 = *pbVar10;
        pbVar10[(int)puVar7 + (4 - (int)local_24)] = bVar2;
        pbVar10 = pbVar10 + 1;
      } while (bVar2 != 0);
      puVar8 = malloc(0xc);
      *puVar8 = puVar7;
      iVar6 = (&DAT_00a92948)[iVar3 * 4];
      while (iVar6 != 0) {
        puVar9 = *(undefined **)(puVar9 + 4);
        iVar6 = *(int *)(puVar9 + 4);
      }
      *(undefined4 **)(puVar9 + 4) = puVar8;
      puVar8[2] = puVar9;
      puVar8[1] = 0;
      if (local_4c != 0) {
        puVar7[0xe] = 2;
        puVar7[0x11] = local_4c;
        return;
      }
      FUN_00473be0(&DAT_00a92940 + iVar3 * 4,param_4,param_5);
    }
  }
  return;
}


