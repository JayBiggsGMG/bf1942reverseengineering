// Function: FUN_007cb4a0
// Address: 007cb4a0


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007cb4a0(uint *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint local_10a0;
  undefined4 *local_109c;
  undefined4 uStack_1094;
  uint uStack_1090;
  undefined4 *puStack_108c;
  uint uStack_1088;
  undefined4 *puStack_1084;
  undefined1 local_1080;
  undefined4 *local_107c;
  uint local_1078;
  int local_1074;
  undefined1 local_106d;
  uint local_106c;
  int local_1068;
  uint local_1064;
  uint uStack_1060;
  uint local_105c [3];
  int aiStack_1050 [2];
  byte abStack_1048 [4];
  int iStack_1044;
  uint uStack_1040;
  uint uStack_103c;
  undefined4 uStack_1038;
  undefined4 *local_1034;
  uint local_1030;
  undefined4 local_102c;
  uint local_1028;
  uint local_1024 [3];
  uint auStack_1018 [4];
  undefined4 local_1008 [1023];
  undefined4 uStack_c;
  
  uStack_c = 0x7cb4b0;
  local_106c = 0x1000;
  local_1068 = FUN_0045baf0(0x200);
  iVar3 = local_1074;
  uVar9 = (uint)((local_106c & 0x1f) != 0) + (local_106c >> 5);
  uVar2 = 0;
  if (uVar9 != 0) {
    do {
      *(undefined4 *)(local_1068 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar9);
  }
  local_1024[0] = *(uint *)(local_1074 + 0x24);
  local_1034 = local_1008;
  local_1030 = *param_1 & 0xffffffc0;
  local_1064 = *param_1 & 0xffffffc0;
  local_1028 = param_1[2] & 0xffffffc0;
  uVar2 = param_1[2] & 0xffffffc0;
  puVar5 = local_1008;
  for (iVar10 = 0x400; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  local_102c = 0;
  local_1080 = local_106d;
  local_107c = (undefined4 *)FUN_0045baf0(0x20);
  if (local_107c != (undefined4 *)0x0) {
    *local_107c = 0;
  }
  if (local_107c + 1 != (undefined4 *)0x0) {
    local_107c[1] = 0;
  }
  if (local_107c + 2 != (undefined4 *)0x0) {
    local_107c[2] = 0;
  }
  *(undefined1 *)(local_107c + 7) = 1;
  *(undefined1 *)((int)local_107c + 0x1d) = 0;
  *(undefined1 *)((int)local_107c + 0x1d) = 1;
  local_107c[1] = local_107c;
  *local_107c = local_107c;
  local_107c[2] = local_107c;
  local_1078 = 0;
  bVar11 = 0;
  uVar9 = 0;
  iVar3 = 1 << ((byte)*(undefined4 *)(*(int *)(iVar3 + 0x24) + 0xc508) & 0x1f);
  do {
    uVar12 = 0;
    local_10a0 = uVar9 << 6;
    do {
      if ((*(uint *)(local_1068 + (local_10a0 >> 5) * 4) & 1 << ((byte)local_10a0 & 0x1f)) == 0) {
        piVar4 = (int *)FUN_007c4520();
        local_105c[0] = uVar12 + local_1064;
        local_105c[2] = uVar9 + uVar2;
        local_105c[1] = 0;
        iVar10 = (**(code **)(*piVar4 + 0xc))(local_105c);
        if (iVar10 == 0) {
          uStack_1038 = 0x40;
          abStack_1048[0] = bVar11;
          iStack_1044 = iVar10;
          uStack_1040 = uVar12;
          uStack_103c = uVar9;
          uStack_1094 = FUN_007ca6d0(0x40,0x40,abStack_1048,abStack_1048,&local_106c);
          uStack_1090 = (uint)bVar11;
          uStack_1088 = uStack_103c;
          puStack_108c = (undefined4 *)uStack_1040;
          FUN_007ca5a0(aiStack_1050,&uStack_1094);
          bVar11 = bVar11 + 1;
        }
      }
      uVar12 = uVar12 + iVar3;
      local_10a0 = local_10a0 + iVar3;
    } while (uVar12 < 0x40);
    uVar9 = uVar9 + iVar3;
  } while (uVar9 < 0x40);
  uStack_1090 = 0;
  puStack_108c = (undefined4 *)0x0;
  uStack_1088 = 0;
  puVar5 = (undefined4 *)
           (((((int)param_1[2] >> 6) << ((byte)*(undefined4 *)(local_1074 + 0x28) & 0x1f)) +
            ((int)*param_1 >> 6)) * 0x10 + *(int *)(local_1074 + 0x1c));
  pbVar14 = (byte *)(puVar5 + 1);
  *puVar5 = 0;
  pbVar14[0] = 0;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  puVar5[2] = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  if (4 < local_1078) {
    *pbVar14 = *pbVar14 & 0x3f | 0x40;
  }
  local_10a0 = 0;
  puVar13 = local_107c;
  puStack_1084 = puVar5;
  do {
    if (puVar13 == (undefined4 *)*local_107c) {
      *(byte *)(puVar5 + 3) = *(byte *)(puVar5 + 3) & ~(('\x01' << ((byte)local_10a0 & 0x1f)) << 4);
    }
    else {
      if (*(char *)((int)puVar13 + 0x1d) == '\0') {
        puVar8 = (undefined4 *)*puVar13;
        if (*(char *)((int)puVar8 + 0x1d) == '\0') {
          cVar1 = *(char *)((int)puVar8[2] + 0x1d);
          puVar7 = (undefined4 *)puVar8[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)puVar7[2] + 0x1d);
            puVar8 = puVar7;
            puVar7 = (undefined4 *)puVar7[2];
          }
        }
        else {
          puVar7 = (undefined4 *)puVar13[1];
          puVar8 = puVar13;
          if (*(char *)((int)puVar13[1] + 0x1d) == '\0') {
            do {
              puVar6 = puVar7;
              puVar7 = puVar6;
              if (puVar8 != (undefined4 *)*puVar6) break;
              puVar7 = (undefined4 *)puVar6[1];
              puVar8 = puVar6;
            } while (*(char *)((int)puVar7 + 0x1d) == '\0');
            if (*(char *)((int)puVar7 + 0x1d) == '\0') {
              puVar8 = puVar7;
            }
          }
        }
      }
      else {
        puVar8 = (undefined4 *)puVar13[2];
      }
      bVar11 = *pbVar14 ^ (*pbVar14 ^ (byte)puVar8[5]) & 0x3f;
      *pbVar14 = bVar11;
      if (*(char *)((int)puVar13 + 0x1d) == '\0') {
        puVar8 = (undefined4 *)*puVar13;
        if (*(char *)((int)puVar8 + 0x1d) == '\0') {
          cVar1 = *(char *)((int)puVar8[2] + 0x1d);
          puVar7 = (undefined4 *)puVar8[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)puVar7[2] + 0x1d);
            puVar8 = puVar7;
            puVar7 = (undefined4 *)puVar7[2];
          }
        }
        else {
          puVar7 = (undefined4 *)puVar13[1];
          puVar8 = puVar13;
          if (*(char *)((int)puVar13[1] + 0x1d) == '\0') {
            do {
              puVar6 = puVar7;
              puVar7 = puVar6;
              if (puVar8 != (undefined4 *)*puVar6) break;
              puVar7 = (undefined4 *)puVar6[1];
              puVar8 = puVar6;
            } while (*(char *)((int)puVar7 + 0x1d) == '\0');
            if (*(char *)((int)puVar7 + 0x1d) == '\0') {
              puVar8 = puVar7;
            }
          }
        }
      }
      else {
        puVar8 = (undefined4 *)puVar13[2];
      }
      pbVar14[1] = ((byte)puVar8[6] ^ bVar11) & 0x3f ^ bVar11;
      *(byte *)(puVar5 + 3) = *(byte *)(puVar5 + 3) | ('\x01' << ((byte)local_10a0 & 0x1f)) << 4;
      if (*(char *)((int)puVar13 + 0x1d) == '\0') {
        puVar8 = (undefined4 *)*puVar13;
        if (*(char *)((int)puVar8 + 0x1d) == '\0') {
          cVar1 = *(char *)((int)puVar8[2] + 0x1d);
          puVar7 = (undefined4 *)puVar8[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)puVar7[2] + 0x1d);
            puVar8 = puVar7;
            puVar7 = (undefined4 *)puVar7[2];
          }
        }
        else {
          puVar7 = (undefined4 *)puVar13[1];
          puVar8 = puVar13;
          if (*(char *)((int)puVar13[1] + 0x1d) == '\0') {
            do {
              puVar6 = puVar7;
              puVar7 = puVar6;
              if (puVar8 != (undefined4 *)*puVar6) break;
              puVar7 = (undefined4 *)puVar6[1];
              puVar8 = puVar6;
            } while (*(char *)((int)puVar7 + 0x1d) == '\0');
            if (*(char *)((int)puVar7 + 0x1d) == '\0') {
              puVar8 = puVar7;
            }
          }
        }
      }
      else {
        puVar8 = (undefined4 *)puVar13[2];
      }
      if ((uStack_1090 == 0) ||
         ((uint)((int)(uStack_1088 - uStack_1090) >> 2) <=
          (uint)((int)((int)puStack_108c - uStack_1090) >> 2))) {
        FUN_0056dcd0(puStack_108c,1,puVar8 + 4);
        puVar5 = puStack_1084;
      }
      else {
        if (puStack_108c != (undefined4 *)0x0) {
          *puStack_108c = puVar8[4];
        }
        puStack_108c = puStack_108c + 1;
      }
      if (*(char *)((int)puVar13 + 0x1d) == '\0') {
        puVar8 = (undefined4 *)*puVar13;
        if (*(char *)((int)puVar8 + 0x1d) == '\0') {
          cVar1 = *(char *)((int)puVar8[2] + 0x1d);
          puVar7 = (undefined4 *)puVar8[2];
          while (puVar13 = puVar8, cVar1 == '\0') {
            cVar1 = *(char *)((int)puVar7[2] + 0x1d);
            puVar8 = puVar7;
            puVar7 = (undefined4 *)puVar7[2];
          }
        }
        else {
          puVar8 = (undefined4 *)puVar13[1];
          if (*(char *)((int)puVar13[1] + 0x1d) == '\0') {
            do {
              puVar7 = puVar8;
              puVar8 = puVar7;
              if (puVar13 != (undefined4 *)*puVar7) break;
              puVar8 = (undefined4 *)puVar7[1];
              puVar13 = puVar7;
            } while (*(char *)((int)puVar8 + 0x1d) == '\0');
            if (*(char *)((int)puVar8 + 0x1d) == '\0') {
              puVar13 = puVar8;
            }
          }
        }
      }
      else {
        puVar13 = (undefined4 *)puVar13[2];
      }
    }
    local_10a0 = local_10a0 + 1;
    pbVar14 = pbVar14 + 2;
    if (3 < local_10a0) {
      aiStack_1050[0] = iVar3 << 6;
      local_109c = local_1008;
      puStack_1084 = (undefined4 *)0x0;
      uVar9 = uStack_1090;
      local_10a0 = uVar2;
      do {
        uStack_1060 = 0;
        uVar2 = local_1064;
        do {
          iVar10 = local_1074;
          uVar12 = 0;
          while( true ) {
            if ((uVar9 == 0) || ((uint)((int)((int)puStack_108c - uVar9) >> 2) <= uVar12))
            goto LAB_007cba4d;
            if ((uint)*(byte *)((int)local_109c + uStack_1060) == *(uint *)(uVar9 + uVar12 * 4))
            break;
            uVar12 = uVar12 + 1;
          }
          local_105c[2] = local_10a0;
          local_105c[1] = 0;
          local_105c[0] = uVar2;
          uVar9 = (**(code **)(**(int **)(local_1074 + 0x20) + 0xc))(local_105c);
          if (uVar9 != uVar12) {
            local_1024[1] = 0;
            local_1024[0] = uVar2;
            (**(code **)(**(int **)(iVar10 + 0x20) + 0xc))(local_1024);
          }
          auStack_1018[1] = 0;
          auStack_1018[0] = uVar2;
          (**(code **)(**(int **)(iVar10 + 0x20) + 4))(auStack_1018,uVar12);
          uVar9 = uStack_1090;
LAB_007cba4d:
          uStack_1060 = uStack_1060 + iVar3;
          uVar2 = uVar2 + iVar3;
        } while (uStack_1060 < 0x40);
        local_109c = (undefined4 *)((int)local_109c + aiStack_1050[0]);
        puStack_1084 = (undefined4 *)((int)puStack_1084 + iVar3);
        local_10a0 = local_10a0 + iVar3;
        if (0x3f < puStack_1084) {
          if (uVar9 != 0) {
            FUN_0045bb60(uVar9);
          }
          FUN_007ca610(aiStack_1050,*local_107c,local_107c);
          FUN_0045bb60(local_107c);
          local_107c = (undefined4 *)0x0;
          local_1078 = 0;
          FUN_0045bb60(local_1068);
          return;
        }
      } while( true );
    }
  } while( true );
}


