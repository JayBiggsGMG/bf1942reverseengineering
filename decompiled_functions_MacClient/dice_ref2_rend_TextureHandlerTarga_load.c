/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::load
 * Entry: 0022b7dc
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::load(dice::ref2::io::IStream*,
   dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerTarga::load
          (TextureHandlerTarga *this,IStream *param_1,ITexture *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  ushort *puVar7;
  int *piVar10;
  char cVar15;
  undefined8 uVar8;
  short sVar14;
  ushort *puVar11;
  ulonglong uVar9;
  int iVar12;
  int *piVar13;
  byte *pbVar16;
  byte *pbVar18;
  longlong lVar17;
  byte *pbVar19;
  ulonglong uVar20;
  byte *pbVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int local_350 [2];
  void *local_348;
  int local_344;
  void *local_340;
  int local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  ushort local_320 [400];
  
  piVar10 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a125);
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  cVar15 = loadHeader(this,param_1,(Header *)&local_338);
  if (cVar15 == '\0') {
    return 0;
  }
  if ((((local_338._2_1_ != '\x03') && (local_338._2_1_ != '\x02')) && (local_338._2_1_ != '\n')) &&
     (local_338._2_1_ != '\x01')) {
    return 0;
  }
  cVar15 = getFormat(this,local_338,local_334,local_330,local_32c,local_328,local_350);
  if (cVar15 == '\0') {
    return 0;
  }
  local_348 = (void *)0x0;
  local_344 = 0;
  uVar8 = (**(code **)(*piVar10 + 0x10))(piVar10);
  iVar12 = (int)uVar8;
  if ((local_350[0] == 10) && ((iVar12 == 1 || (iVar12 == 6)))) {
    sVar14 = (**(code **)(*piVar10 + 0x30))(piVar10);
    if (local_32c._0_2_ == sVar14) {
      sVar14 = (**(code **)(*piVar10 + 0x34))(piVar10);
      if (local_32c._2_2_ == sVar14) {
        cVar15 = (**(code **)(*piVar10 + 0x28))(piVar10,0,uVar8,0,&local_348,0);
        if (cVar15 == '\0') {
          return 0;
        }
        if (*(int *)(this + 8) == 0) {
          (**(code **)(*(int *)param_1 + 0xc))(param_1,local_320,0x300);
          puVar11 = local_320;
        }
        else {
          (**(code **)(*(int *)param_1 + 0x14))(param_1,0x300);
          puVar11 = *(ushort **)(this + 8);
        }
        local_340 = (void *)0x0;
        uVar22 = (longlong)(int)local_32c._0_2_ * (longlong)(int)local_32c._2_2_;
        local_33c = 0;
        local_340 = operator_new__((ulong)uVar22);
        local_33c = (int)local_32c._0_2_;
        cVar15 = loadUncompressed(this,local_338,local_334,local_330,local_32c,local_328,
                                  ((ulonglong)local_328._0_1_ << 0x20) >> 0x23,param_1);
        if (cVar15 == '\0') {
          return 0;
        }
        if (iVar12 == 1) {
          uVar20 = 0;
          if ((uVar22 & 0xffffffff) != 0) {
            if (8 < (uVar22 & 0xffffffff)) {
              uVar23 = (uVar22 - 1 << 0x20) >> 0x23;
              iVar12 = 0;
              uVar9 = uVar22 - 8 & 0xffffffff;
              while (uVar9 != 0) {
                iVar1 = (int)uVar20;
                iVar2 = (uint)*(byte *)(iVar1 + (int)local_340) * 3;
                *(byte *)((int)local_348 + iVar12 + 2) = *(byte *)((int)puVar11 + iVar2);
                pbVar21 = (byte *)((int)local_348 + iVar12 + 3);
                *(byte *)((int)local_348 + iVar12 + 1) = *(byte *)((int)puVar11 + iVar2 + 1);
                pbVar18 = (byte *)((int)local_348 + iVar12 + 9);
                pbVar6 = (byte *)((int)local_348 + iVar12 + 0xf);
                pbVar19 = (byte *)((int)local_348 + iVar12 + 6);
                *(byte *)((int)local_348 + iVar12) = *(byte *)((int)puVar11 + iVar2 + 2);
                pbVar16 = (byte *)((int)local_348 + iVar12 + 0xc);
                iVar2 = (uint)*(byte *)((int)local_340 + iVar1 + 1) * 3;
                uVar20 = uVar20 + 8;
                pbVar21[2] = *(byte *)((int)puVar11 + iVar2);
                pbVar21[1] = *(byte *)((int)puVar11 + iVar2 + 1);
                *pbVar21 = *(byte *)((int)puVar11 + iVar2 + 2);
                iVar2 = (uint)*(byte *)((int)local_340 + iVar1 + 2) * 3;
                pbVar19[2] = *(byte *)((int)puVar11 + iVar2);
                pbVar19[1] = *(byte *)((int)puVar11 + iVar2 + 1);
                *pbVar19 = *(byte *)((int)puVar11 + iVar2 + 2);
                iVar2 = (uint)*(byte *)((int)local_340 + iVar1 + 3) * 3;
                pbVar18[2] = *(byte *)((int)puVar11 + iVar2);
                pbVar18[1] = *(byte *)((int)puVar11 + iVar2 + 1);
                *pbVar18 = *(byte *)((int)puVar11 + iVar2 + 2);
                iVar2 = (uint)*(byte *)((int)local_340 + iVar1 + 4) * 3;
                pbVar16[2] = *(byte *)((int)puVar11 + iVar2);
                pbVar16[1] = *(byte *)((int)puVar11 + iVar2 + 1);
                *pbVar16 = *(byte *)((int)puVar11 + iVar2 + 2);
                iVar2 = (uint)*(byte *)((int)local_340 + iVar1 + 5) * 3;
                pbVar6[2] = *(byte *)((int)puVar11 + iVar2);
                pbVar6[1] = *(byte *)((int)puVar11 + iVar2 + 1);
                *pbVar6 = *(byte *)((int)puVar11 + iVar2 + 2);
                iVar2 = (uint)*(byte *)((int)local_340 + iVar1 + 6) * 3;
                *(byte *)((int)local_348 + iVar12 + 0x14) = *(byte *)((int)puVar11 + iVar2);
                *(byte *)((int)local_348 + iVar12 + 0x13) = *(byte *)((int)puVar11 + iVar2 + 1);
                *(byte *)((int)local_348 + iVar12 + 0x12) = *(byte *)((int)puVar11 + iVar2 + 2);
                iVar1 = (uint)*(byte *)((int)local_340 + iVar1 + 7) * 3;
                *(byte *)((int)local_348 + iVar12 + 0x17) = *(byte *)((int)puVar11 + iVar1);
                *(byte *)((int)local_348 + iVar12 + 0x16) = *(byte *)((int)puVar11 + iVar1 + 1);
                *(byte *)((int)local_348 + iVar12 + 0x15) = *(byte *)((int)puVar11 + iVar1 + 2);
                uVar23 = uVar23 - 1;
                iVar12 = iVar12 + 0x18;
                uVar9 = uVar23;
              }
            }
            lVar4 = uVar22 - uVar20;
            lVar17 = (uVar20 & 0x3fffffff) * 4 - uVar20;
            lVar5 = ZEXT48(local_340) + uVar20;
            if ((uVar20 & 0xffffffff) < (uVar22 & 0xffffffff)) {
              do {
                pbVar6 = (byte *)lVar5;
                iVar1 = (int)lVar17;
                lVar5 = lVar5 + 1;
                iVar12 = (uint)*pbVar6 * 3;
                *(byte *)((int)local_348 + iVar1 + 2) = *(byte *)((int)puVar11 + iVar12);
                *(byte *)((int)local_348 + iVar1 + 1) = *(byte *)((int)puVar11 + iVar12 + 1);
                *(byte *)((int)local_348 + iVar1) = *(byte *)((int)puVar11 + iVar12 + 2);
                lVar17 = lVar17 + 3;
                lVar4 = lVar4 + -1;
              } while (lVar4 != 0);
            }
          }
        }
        else {
          lVar4 = 0x20;
          puVar7 = local_320;
          do {
            *puVar7 = (ushort)((int)(uint)*(byte *)puVar11 >> 3) |
                      (short)((int)(uint)*(byte *)(puVar11 + 1) >> 3) << 0xb |
                      (short)((int)(uint)(byte)*puVar11 >> 2) << 5;
            puVar7[1] = (ushort)((int)(uint)*(byte *)((int)puVar11 + 3) >> 3) |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 5) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)(puVar11 + 2) >> 2) << 5;
            puVar7[2] = (ushort)((int)(uint)*(byte *)(puVar11 + 3) >> 3) |
                        (short)((int)(uint)*(byte *)(puVar11 + 4) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 7) >> 2) << 5;
            puVar7[3] = (ushort)((int)(uint)*(byte *)((int)puVar11 + 9) >> 3) |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 0xb) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)(puVar11 + 5) >> 2) << 5;
            puVar7[4] = (ushort)((int)(uint)*(byte *)(puVar11 + 6) >> 3) |
                        (short)((int)(uint)*(byte *)(puVar11 + 7) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 0xd) >> 2) << 5;
            puVar7[5] = (ushort)((int)(uint)*(byte *)((int)puVar11 + 0xf) >> 3) |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 0x11) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)(puVar11 + 8) >> 2) << 5;
            puVar7[6] = (ushort)((int)(uint)*(byte *)(puVar11 + 9) >> 3) |
                        (short)((int)(uint)*(byte *)(puVar11 + 10) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 0x13) >> 2) << 5;
            puVar7[7] = (ushort)((int)(uint)*(byte *)((int)puVar11 + 0x15) >> 3) |
                        (short)((int)(uint)*(byte *)((int)puVar11 + 0x17) >> 3) << 0xb |
                        (short)((int)(uint)*(byte *)(puVar11 + 0xb) >> 2) << 5;
            puVar11 = puVar11 + 0xc;
            puVar7 = puVar7 + 8;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          uVar20 = 0;
          if ((uVar22 & 0xffffffff) != 0) {
            if (8 < (uVar22 & 0xffffffff)) {
              uVar23 = (uVar22 - 1 << 0x20) >> 0x23;
              uVar9 = ZEXT48(local_348);
              uVar3 = uVar22 - 8 & 0xffffffff;
              while (uVar3 != 0) {
                iVar12 = (int)uVar20;
                uVar20 = uVar20 + 8;
                puVar11 = (ushort *)uVar9;
                *puVar11 = local_320[*(byte *)(iVar12 + (int)local_340)];
                puVar11[1] = local_320[*(byte *)((int)local_340 + iVar12 + 1)];
                puVar11[2] = local_320[*(byte *)((int)local_340 + iVar12 + 2)];
                puVar11[3] = local_320[*(byte *)((int)local_340 + iVar12 + 3)];
                puVar11[4] = local_320[*(byte *)((int)local_340 + iVar12 + 4)];
                puVar11[5] = local_320[*(byte *)((int)local_340 + iVar12 + 5)];
                puVar11[6] = local_320[*(byte *)((int)local_340 + iVar12 + 6)];
                puVar11[7] = local_320[*(byte *)((int)local_340 + iVar12 + 7)];
                uVar9 = uVar9 + 0x10;
                uVar23 = uVar23 - 1;
                uVar3 = uVar23;
              }
            }
            lVar4 = uVar22 - uVar20;
            lVar17 = ZEXT48(local_348) + (uVar20 & 0x7fffffff) * 2;
            lVar5 = ZEXT48(local_340) + uVar20;
            if ((uVar20 & 0xffffffff) < (uVar22 & 0xffffffff)) {
              do {
                pbVar6 = (byte *)lVar5;
                lVar5 = lVar5 + 1;
                *(ushort *)lVar17 = local_320[*pbVar6];
                lVar17 = lVar17 + 2;
                lVar4 = lVar4 + -1;
              } while (lVar4 != 0);
            }
          }
        }
        operator_delete__(local_340);
        goto LAB_0022bfe4;
      }
    }
    uVar8 = 0;
  }
  else {
    if ((local_350[0] == 9) && (iVar12 == 8)) {
      local_350[0] = 8;
    }
    cVar15 = (**(code **)(*piVar10 + 0x28))(piVar10,0,local_350[0],0,&local_348,0);
    if (cVar15 == '\0') {
      return 0;
    }
    iVar12 = (**(code **)(*piVar10 + 0x34))(piVar10);
    _memset(local_348,0,local_344 * iVar12);
    if (local_338._2_1_ == '\x01') {
      (**(code **)(*(int *)param_1 + 0x14))(param_1,0x300);
    }
    if (local_338._2_1_ == '\n') {
      cVar15 = loadCompressed(this,local_338,local_334,local_330,local_32c,local_328,
                              ((ulonglong)local_328._0_1_ << 0x20) >> 0x23,param_1);
      if (cVar15 == '\0') {
        return 0;
      }
    }
    else {
      cVar15 = loadUncompressed(this,local_338,local_334,local_330,local_32c,local_328,
                                ((ulonglong)local_328._0_1_ << 0x20) >> 0x23,param_1);
      if (cVar15 == '\0') {
        return 0;
      }
    }
LAB_0022bfe4:
    uVar22 = (**(code **)(*piVar10 + 0x14))(piVar10);
    if (((uVar22 & 0x20) == 0) &&
       (piVar13 = (int *)(**(code **)(*textureManager + 0x60))(), piVar13 != (int *)0x0)) {
      (**(code **)(*piVar13 + 0x10))(piVar13,piVar10);
    }
    uVar8 = (**(code **)(*piVar10 + 0x2c))(piVar10,0);
  }
  return uVar8;
}


