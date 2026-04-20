/*
 * Program: Battlefield 1942
 * Function: FUN_002718e8
 * Entry: 002718e8
 * Naming: address-based
 */


void FUN_002718e8(int param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  size_t sVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar18;
  ulonglong uVar17;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  
  sVar4 = _strlen((char *)(param_1 + 0x4c));
  iVar20 = (int)param_3;
  iVar5 = param_1 + 0x4c;
  uVar6 = 0;
  if (0 < iVar20) {
    if (8 < iVar20) {
      bVar1 = false;
      if ((-1 < iVar20) && (iVar20 < 0x7fffffff)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar21 = (ulonglong)(param_3 + -1 << 0x20) >> 0x23, 0 < iVar20 + -8)) {
        do {
          iVar7 = (int)uVar6;
          uVar16 = uVar6 + 1;
          iVar15 = (int)uVar16;
          uVar12 = uVar6 + 2;
          iVar13 = (int)uVar12;
          uVar9 = uVar6 + 3;
          iVar10 = (int)uVar9;
          uVar18 = iVar7 * *(char *)(iVar5 + (iVar7 - (iVar7 / (int)sVar4) * sVar4));
          uVar2 = (int)uVar18 >> 0x1f;
          iVar8 = param_1 + (((uint)(((longlong)((ulonglong)uVar18 << 0x20) >> 0x3f & 0xffffffffU)
                                    << 3) | uVar2 >> 0x1d) - uVar2);
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)(((longlong)(uVar6 << 0x20) >> 0x3f & 0xffffffffU) << 3)
                                    | (uint)(iVar7 >> 0x1f) >> 0x1d) - (iVar7 >> 0x1f)) + 0x6c) ^
               *(byte *)((int)param_2 + iVar7);
          uVar16 = (uVar16 & 7) * 0x20000000 + ((longlong)(uVar16 << 0x20) >> 0x3f);
          uVar14 = (longlong)iVar15 *
                   (longlong)(int)*(char *)(iVar5 + (iVar15 - (iVar15 / (int)sVar4) * sVar4));
          uVar11 = (uVar14 & 7) * 0x20000000 + ((longlong)(uVar14 << 0x20) >> 0x3f);
          iVar7 = (int)param_2 + iVar7;
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar14 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar15 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 1);
          uVar16 = (uVar12 & 7) * 0x20000000 + ((longlong)(uVar12 << 0x20) >> 0x3f);
          uVar12 = (longlong)iVar13 *
                   (longlong)(int)*(char *)(iVar5 + (iVar13 - (iVar13 / (int)sVar4) * sVar4));
          uVar11 = (uVar12 & 7) * 0x20000000 + ((longlong)(uVar12 << 0x20) >> 0x3f);
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar12 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar13 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 2);
          uVar16 = (uVar9 & 7) * 0x20000000 + ((longlong)(uVar9 << 0x20) >> 0x3f);
          uVar9 = (longlong)iVar10 *
                  (longlong)(int)*(char *)(iVar5 + (iVar10 - (iVar10 / (int)sVar4) * sVar4));
          uVar11 = (uVar9 & 7) * 0x20000000 + ((longlong)(uVar9 << 0x20) >> 0x3f);
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar9 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar10 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 3);
          uVar16 = uVar6 + 4;
          iVar15 = (int)uVar16;
          uVar17 = uVar6 + 5;
          iVar19 = (int)uVar17;
          uVar12 = uVar6 + 6;
          iVar13 = (int)uVar12;
          uVar9 = uVar6 + 7;
          iVar10 = (int)uVar9;
          uVar14 = (longlong)iVar15 *
                   (longlong)(int)*(char *)(iVar5 + (iVar15 - (iVar15 / (int)sVar4) * sVar4));
          uVar16 = (uVar16 & 7) * 0x20000000 + ((longlong)(uVar16 << 0x20) >> 0x3f);
          uVar11 = (uVar14 & 7) * 0x20000000 + ((longlong)(uVar14 << 0x20) >> 0x3f);
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar14 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar15 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 4);
          uVar16 = (uVar17 & 7) * 0x20000000 + ((longlong)(uVar17 << 0x20) >> 0x3f);
          uVar14 = (longlong)iVar19 *
                   (longlong)(int)*(char *)(iVar5 + (iVar19 - (iVar19 / (int)sVar4) * sVar4));
          uVar11 = (uVar14 & 7) * 0x20000000 + ((longlong)(uVar14 << 0x20) >> 0x3f);
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar14 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar19 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 5);
          uVar16 = (uVar12 & 7) * 0x20000000 + ((longlong)(uVar12 << 0x20) >> 0x3f);
          uVar12 = (longlong)iVar13 *
                   (longlong)(int)*(char *)(iVar5 + (iVar13 - (iVar13 / (int)sVar4) * sVar4));
          uVar11 = (uVar12 & 7) * 0x20000000 + ((longlong)(uVar12 << 0x20) >> 0x3f);
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar12 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar13 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 6);
          uVar16 = (uVar9 & 7) * 0x20000000 + ((longlong)(uVar9 << 0x20) >> 0x3f);
          uVar9 = (longlong)iVar10 *
                  (longlong)(int)*(char *)(iVar5 + (iVar10 - (iVar10 / (int)sVar4) * sVar4));
          uVar11 = (uVar9 & 7) * 0x20000000 + ((longlong)(uVar9 << 0x20) >> 0x3f);
          iVar8 = param_1 + (((uint)((uVar11 & 0xffffffff) << 3) | (uint)uVar11 >> 0x1d) -
                            ((int)uVar9 >> 0x1f));
          *(byte *)(iVar8 + 0x6c) =
               *(byte *)(iVar8 + 0x6c) ^
               *(byte *)(param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                                   (iVar10 >> 0x1f)) + 0x6c) ^ *(byte *)(iVar7 + 7);
          uVar6 = uVar6 + 8;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
    }
    param_3 = param_3 - uVar6;
    param_2 = param_2 + uVar6;
    if ((int)uVar6 < iVar20) {
      do {
        iVar8 = (int)uVar6;
        pbVar3 = (byte *)param_2;
        uVar11 = (longlong)iVar8 *
                 (longlong)(int)*(char *)(iVar5 + (iVar8 - (iVar8 / (int)sVar4) * sVar4));
        uVar21 = (uVar6 & 7) * 0x20000000 + ((longlong)(uVar6 << 0x20) >> 0x3f);
        uVar16 = (uVar11 & 7) * 0x20000000 + ((longlong)(uVar11 << 0x20) >> 0x3f);
        iVar20 = param_1 + (((uint)((uVar16 & 0xffffffff) << 3) | (uint)uVar16 >> 0x1d) -
                           ((int)uVar11 >> 0x1f));
        param_2 = param_2 + 1;
        *(byte *)(iVar20 + 0x6c) =
             *(byte *)(iVar20 + 0x6c) ^
             *(byte *)(param_1 + (((uint)((uVar21 & 0xffffffff) << 3) | (uint)uVar21 >> 0x1d) -
                                 (iVar8 >> 0x1f)) + 0x6c) ^ *pbVar3;
        uVar6 = uVar6 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  _GOACryptInit(param_1 + 0x4ac,param_1 + 0x6c,8);
  return;
}


