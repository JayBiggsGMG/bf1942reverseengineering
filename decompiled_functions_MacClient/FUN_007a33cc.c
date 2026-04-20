/*
 * Program: Battlefield 1942
 * Function: FUN_007a33cc
 * Entry: 007a33cc
 * Naming: address-based
 */


void FUN_007a33cc(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  
  *param_2 = 0;
  param_2[2] = 0;
  puVar5 = (uint *)FUN_007a3618();
  if (puVar5 != (uint *)0x0) {
    puVar8 = (uint *)*puVar5;
    if ((puVar5[4] & 1) == 0) {
      param_2[1] = 0;
      uVar3 = (uint)((int)puVar5[1] + (0xb - (int)puVar8)) / 0xc;
      if (puVar8 < (uint *)puVar5[1]) {
        do {
          uVar1 = *puVar8;
          if ((uVar1 <= param_1) && (param_1 < uVar1 + (puVar8[1] & 0x7fffffff))) {
            param_2[1] = uVar1;
            break;
          }
          puVar8 = puVar8 + 3;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      if (param_2[1] != 0) {
LAB_007a34f4:
        if (((ulonglong)*(byte *)(puVar8 + 1) << 0x20) >> 0x27 == 0) {
          *param_2 = puVar8[2];
        }
        else {
          *param_2 = (uint)(puVar8 + 2);
        }
        uVar3 = *param_2;
        param_1 = param_1 - *puVar8;
        if ((((ulonglong)*(byte *)(uVar3 + 1) << 0x20) >> 0x23 & 1) == 0) {
          if ((((ulonglong)*(byte *)(uVar3 + 1) << 0x20) >> 0x22 & 1) == 0) {
            for (puVar4 = (ushort *)(uVar3 + 2); *puVar4 != 0; puVar4 = puVar4 + 3) {
              if ((*puVar4 <= param_1) && (param_1 <= puVar4[1])) {
                param_2[2] = uVar3 + puVar4[2];
                return;
              }
            }
          }
          else {
            for (puVar4 = (ushort *)(uVar3 + 4); *puVar4 != 0; puVar4 = puVar4 + 3) {
              if ((*puVar4 <= param_1) && (param_1 <= puVar4[1])) {
                param_2[2] = uVar3 + puVar4[2];
                return;
              }
            }
          }
        }
        else {
          for (puVar5 = (uint *)(uVar3 + 4); uVar1 = *puVar5, uVar1 != 0; puVar5 = puVar5 + 2) {
            if ((uVar1 <= param_1) && (param_1 <= uVar1 + (uint)*(ushort *)(puVar5 + 1) * 4)) {
              param_2[2] = uVar3 + *(ushort *)((int)puVar5 + 6);
              return;
            }
          }
        }
      }
    }
    else {
      iVar7 = 0;
      iVar6 = (int)(puVar5[1] - (int)puVar8) / 0xc;
      while (iVar7 <= iVar6) {
        iVar2 = (iVar7 + iVar6) / 2;
        uVar3 = puVar8[iVar2 * 3];
        if (param_1 < uVar3) {
          iVar6 = iVar2 + -1;
        }
        else {
          if (param_1 <= uVar3 + ((puVar8 + iVar2 * 3)[1] & 0x7fffffff)) {
            param_2[1] = uVar3;
            puVar8 = puVar8 + iVar2 * 3;
            goto LAB_007a34f4;
          }
          iVar7 = iVar2 + 1;
        }
      }
    }
  }
  return;
}


