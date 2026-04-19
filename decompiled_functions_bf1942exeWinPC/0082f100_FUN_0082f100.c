// Function: FUN_0082f100
// Address: 0082f100


void __fastcall FUN_0082f100(int param_1,uint param_2,undefined4 *param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint local_68;
  uint *local_64;
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar10 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_006276a0(param_2,0);
  uVar12 = 0;
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      *(undefined2 *)(local_2c + uVar4 * 2) = *(undefined2 *)(param_1 + uVar4 * 2);
      uVar1 = *(ushort *)(param_1 + uVar4 * 2);
      if (uVar12 < uVar1) {
        uVar12 = uVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  FUN_00831590();
  FUN_00834850(local_30,DAT_0095e180,DAT_00a92898,uVar12,local_50,local_60);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_68 = 0;
  if (DAT_00a9289c == '\0') {
    FUN_00832bc0(local_50,local_40,DAT_0095e184,&local_68);
    *param_4 = (ushort)local_68;
    if ((local_5c != 0) && (local_58 - local_5c >> 2 != 0)) {
      *param_4 = (ushort)local_68 + 1;
    }
    uVar4 = (uint)*param_4;
    local_64 = (uint *)FUN_0045baf0(uVar4 * 0xc + 4);
    if (local_64 == (uint *)0x0) {
      local_64 = (uint *)0x0;
    }
    else {
      *local_64 = uVar4;
      local_64 = local_64 + 1;
      puVar8 = local_64;
      if (-1 < (int)(uVar4 - 1)) {
        do {
          *puVar8 = 1;
          puVar8[1] = 0;
          puVar8[2] = 0;
          uVar4 = uVar4 - 1;
          puVar8 = puVar8 + 3;
        } while (uVar4 != 0);
      }
    }
    *param_3 = local_64;
    uVar4 = 0;
    if (local_68 != 0) {
      puVar8 = local_64 + 2;
      do {
        uVar14 = uVar10;
        if (DAT_0095e184 == '\0') {
          for (; ((local_3c != 0 && (uVar14 < (uint)(local_38 - local_3c >> 2))) &&
                 (*(int *)(local_3c + uVar14 * 4) != -1)); uVar14 = uVar14 + 1) {
          }
          uVar14 = uVar14 - uVar10;
        }
        else if (local_3c == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = local_38 - local_3c >> 2;
        }
        puVar8[-2] = 1;
        uVar9 = FUN_0045baf0(uVar14 * 2);
        puVar8[-1] = uVar14;
        iVar11 = uVar14 + uVar10;
        *puVar8 = uVar9;
        if ((int)uVar10 < iVar11) {
          iVar6 = 0;
          do {
            *(undefined2 *)(iVar6 + *puVar8) = *(undefined2 *)(local_3c + uVar10 * 4);
            iVar6 = iVar6 + 2;
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < iVar11);
        }
        uVar4 = uVar4 + 1;
        puVar8 = puVar8 + 3;
        uVar10 = iVar11 + 1;
      } while (uVar4 < local_68);
    }
    if ((local_5c != 0) && (local_58 - local_5c >> 2 != 0)) {
      puVar8 = local_64 + (*param_4 - 1) * 3;
      *puVar8 = 0;
      if (local_5c == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = local_58 - local_5c >> 2;
      }
      uVar10 = FUN_0045baf0(iVar11 * 6);
      puVar8[2] = uVar10;
      if (local_5c == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = local_58 - local_5c >> 2;
      }
      puVar8[1] = iVar11 * 3;
      iVar11 = 0;
      for (uVar10 = 0; (local_5c != 0 && (uVar10 < (uint)(local_58 - local_5c >> 2)));
          uVar10 = uVar10 + 1) {
        *(undefined2 *)(iVar11 + puVar8[2]) = **(undefined2 **)(local_5c + uVar10 * 4);
        *(undefined2 *)(iVar11 + 2 + puVar8[2]) =
             *(undefined2 *)(*(int *)(local_5c + uVar10 * 4) + 4);
        *(undefined2 *)(iVar11 + 4 + puVar8[2]) =
             *(undefined2 *)(*(int *)(local_5c + uVar10 * 4) + 8);
        iVar11 = iVar11 + 6;
      }
    }
  }
  else {
    *param_4 = 1;
    puVar5 = (undefined4 *)FUN_0045baf0(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar5 + 1;
      *puVar5 = 1;
      *puVar15 = 1;
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
    iVar11 = 0;
    *param_3 = puVar15;
    uVar4 = 0;
    while ((local_4c != 0 && (uVar4 < (uint)(local_48 - local_4c >> 2)))) {
      iVar6 = *(int *)(local_4c + uVar4 * 4);
      iVar13 = *(int *)(iVar6 + 0x10);
      if (iVar13 == 0) {
        uVar4 = uVar4 + 1;
      }
      else {
        iVar11 = (*(int *)(iVar6 + 0x14) - iVar13 >> 2) * 3 + iVar11;
        uVar4 = uVar4 + 1;
      }
    }
    if (local_5c == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = local_58 - local_5c >> 2;
    }
    iVar11 = iVar6 * 3 + iVar11;
    puVar15[1] = iVar11;
    *puVar15 = 0;
    uVar7 = FUN_0045baf0(iVar11 * 2);
    puVar15[2] = uVar7;
    iVar11 = 0;
    iVar6 = local_4c;
    for (; (uVar4 = 0, iVar6 != 0 && (uVar10 < (uint)(local_48 - iVar6 >> 2))); uVar10 = uVar10 + 1)
    {
      param_4 = (ushort *)0x0;
      while( true ) {
        iVar13 = *(int *)(iVar6 + uVar10 * 4);
        iVar2 = *(int *)(iVar13 + 0x10);
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar13 + 0x14) - iVar2 >> 2) <= param_4)) break;
        iVar13 = (int)param_4 * 4;
        cVar3 = FUN_00830600();
        iVar6 = local_4c;
        if (cVar3 == '\0') {
          *(undefined2 *)(puVar15[2] + iVar11 * 2) =
               **(undefined2 **)(iVar13 + *(int *)(*(int *)(local_4c + uVar10 * 4) + 0x10));
          *(undefined2 *)(puVar15[2] + 2 + iVar11 * 2) =
               *(undefined2 *)
                (*(int *)(*(int *)(*(int *)(local_4c + uVar10 * 4) + 0x10) + iVar13) + 4);
          *(undefined2 *)(puVar15[2] + (iVar11 + 2) * 2) =
               *(undefined2 *)
                (*(int *)(*(int *)(*(int *)(local_4c + uVar10 * 4) + 0x10) + iVar13) + 8);
          iVar11 = iVar11 + 3;
          param_4 = (ushort *)((int)param_4 + 1);
        }
        else {
          puVar15[1] = puVar15[1] + -3;
          param_4 = (ushort *)((int)param_4 + 1);
        }
      }
    }
    iVar11 = iVar11 * 2;
    for (; (local_5c != 0 && (uVar4 < (uint)(local_58 - local_5c >> 2))); uVar4 = uVar4 + 1) {
      *(undefined2 *)(iVar11 + puVar15[2]) = **(undefined2 **)(local_5c + uVar4 * 4);
      *(undefined2 *)(iVar11 + 2 + puVar15[2]) = *(undefined2 *)(*(int *)(local_5c + uVar4 * 4) + 4)
      ;
      *(undefined2 *)(iVar11 + 4 + puVar15[2]) = *(undefined2 *)(*(int *)(local_5c + uVar4 * 4) + 8)
      ;
      iVar11 = iVar11 + 6;
    }
  }
  for (uVar10 = 0; (local_4c != 0 && (uVar10 < (uint)(local_48 - local_4c >> 2)));
      uVar10 = uVar10 + 1) {
    uVar4 = 0;
    while( true ) {
      iVar11 = *(int *)(local_4c + uVar10 * 4);
      iVar6 = *(int *)(iVar11 + 0x10);
      if ((iVar6 == 0) || ((uint)(*(int *)(iVar11 + 0x14) - iVar6 >> 2) <= uVar4)) break;
      FUN_0045bb60(*(undefined4 *)(iVar6 + uVar4 * 4));
      *(undefined4 *)(*(int *)(*(int *)(local_4c + uVar10 * 4) + 0x10) + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    }
    iVar11 = *(int *)(local_4c + uVar10 * 4);
    if (iVar11 != 0) {
      if (*(int *)(iVar11 + 0x10) != 0) {
        FUN_0045bb60(*(int *)(iVar11 + 0x10));
      }
      *(undefined4 *)(iVar11 + 0x10) = 0;
      *(undefined4 *)(iVar11 + 0x14) = 0;
      *(undefined4 *)(iVar11 + 0x18) = 0;
      FUN_0045bb60(iVar11);
    }
    *(undefined4 *)(local_4c + uVar10 * 4) = 0;
  }
  for (uVar10 = 0; (local_5c != 0 && (uVar10 < (uint)(local_58 - local_5c >> 2)));
      uVar10 = uVar10 + 1) {
    FUN_0045bb60(*(undefined4 *)(local_5c + uVar10 * 4));
    *(undefined4 *)(local_5c + uVar10 * 4) = 0;
  }
  if (local_3c != 0) {
    FUN_0045bb60(local_3c);
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  FUN_007470b0();
  if (local_5c != 0) {
    FUN_0045bb60(local_5c);
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  if (local_4c != 0) {
    FUN_0045bb60(local_4c);
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  if (local_2c != 0) {
    FUN_0045bb60(local_2c);
  }
  return;
}


