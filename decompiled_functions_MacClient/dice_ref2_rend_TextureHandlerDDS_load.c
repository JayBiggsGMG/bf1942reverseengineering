/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::load
 * Entry: 00229f2c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::load(dice::ref2::io::IStream*, dice::ref2::rend::ITexture*)
    */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerDDS::load
          (TextureHandlerDDS *this,IStream *param_1,ITexture *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  char cVar13;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  ulonglong uVar5;
  int iVar11;
  int iVar12;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  int *local_d8;
  int local_d0 [2];
  uchar *local_c8;
  undefined4 local_c4;
  uint local_c0 [3];
  DDSURFACEDESC2 local_b4 [8];
  uint local_ac;
  uint local_a8;
  uint local_a0;
  uint local_9c;
  
  cVar13 = readHeader(this,local_b4,param_1);
  if (cVar13 != '\0') {
    lVar20 = 0xf;
    puVar3 = local_c0 + 2;
    puVar4 = &uStack_158;
    do {
      puVar14 = puVar4;
      puVar8 = puVar3;
      uVar16 = puVar8[2];
      puVar14[1] = puVar8[1];
      puVar14[2] = uVar16;
      lVar20 = lVar20 + -1;
      puVar3 = puVar8 + 2;
      puVar4 = puVar14 + 2;
    } while (lVar20 != 0);
    local_d8 = local_d0;
    puVar14[3] = puVar8[3];
    cVar13 = getTextureFormat(this,local_154,local_150,local_14c,local_148,local_144,local_140,
                              local_13c);
    if (((cVar13 != '\0') && (local_d0[0] != 0xd)) && (local_d0[0] != 0xf)) {
      piVar9 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a125);
      piVar10 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a126);
      if (piVar9 == (int *)0x0) {
        if (piVar10 != (int *)0x0) {
          uVar19 = (ulonglong)local_a8;
          uVar5 = 0;
          uVar18 = (ulonglong)local_ac;
          uVar15 = (ulonglong)local_a0;
          do {
            uVar6 = (**(code **)(*piVar10 + 0x30))(piVar10);
            if (((uVar19 == (uVar6 & 0xffffffff)) ||
                (uVar6 = (**(code **)(*piVar10 + 0x34))(piVar10), uVar18 == (uVar6 & 0xffffffff)))
               || (uVar6 = (**(code **)(*piVar10 + 0x38))(piVar10), uVar15 == (uVar6 & 0xffffffff)))
            {
              local_c0[0] = 0;
              uVar19 = 0;
              local_c0[1] = 0;
              local_c0[2] = 0;
              do {
                uVar16 = (uint)uVar19;
                if ((ulonglong)local_9c <= (uVar19 & 0xffffffff)) {
                  return 1;
                }
                uVar18 = 0;
                if (local_d0[0] == 2) {
                  iVar11 = getBitSize();
                  uVar18 = (ulonglong)
                           ((longlong)
                            (int)((local_a8 >> (uVar16 & 0x3f)) * (local_ac >> (uVar16 & 0x3f))) *
                            (longlong)iVar11 << 0x20) >> 0x23;
                }
                if ((uVar19 & 0xffffffff) < (uVar5 & 0xffffffff)) {
                  cVar13 = (**(code **)(*(int *)param_1 + 0x14))(param_1,uVar18);
                  if (cVar13 == '\0') {
                    return 0;
                  }
                }
                else {
                  cVar13 = (**(code **)(*piVar10 + 0x28))
                                     (piVar10,0,local_d0[0],uVar19 - uVar5,local_c0,0);
                  if (cVar13 == '\0') {
                    return 1;
                  }
                  uVar6 = (uVar18 << 0x20) >> 0x22;
                  for (uVar17 = 0; uVar17 < (uint)uVar15 >> (uVar16 & 0x3f); uVar17 = uVar17 + 1) {
                    uVar7 = (**(code **)(*(int *)param_1 + 0xc))
                                      (param_1,(ulonglong)local_c0[0] +
                                               (longlong)(int)local_c0[2] * (longlong)(int)uVar17,
                                       uVar18);
                    if (uVar18 != (uVar7 & 0xffffffff)) {
                      return 0;
                    }
                    iVar11 = getBitSize(local_d0[0]);
                    if (iVar11 == 0x20) {
                      lVar20 = (ulonglong)local_c0[0] + uVar6 * 4;
                      uVar7 = uVar6;
                      while( true ) {
                        iVar11 = (int)uVar7;
                        uVar7 = uVar7 - 1;
                        lVar20 = lVar20 + -4;
                        if (iVar11 == 0) break;
                        uVar2 = *(uint *)lVar20;
                        *(uint *)lVar20 =
                             uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 |
                             uVar2 >> 0x18;
                      }
                    }
                  }
                  cVar13 = (**(code **)(*piVar10 + 0x2c))(piVar10,uVar19 - uVar5);
                  if (cVar13 == '\0') {
                    return 0;
                  }
                }
                uVar19 = uVar19 + 1;
              } while( true );
            }
            uVar19 = (uVar19 << 0x20) >> 0x21;
            uVar18 = (uVar18 << 0x20) >> 0x21;
            uVar15 = (uVar15 << 0x20) >> 0x21;
            uVar5 = uVar5 + 1;
            uVar6 = (**(code **)(*piVar10 + 0x30))(piVar10);
          } while ((((uVar6 & 0xffffffff) <= uVar19) ||
                   (uVar6 = (**(code **)(*piVar10 + 0x34))(piVar10), (uVar6 & 0xffffffff) <= uVar18)
                   ) || (uVar6 = (**(code **)(*piVar10 + 0x38))(piVar10),
                        (uVar6 & 0xffffffff) <= uVar15));
        }
      }
      else {
        uVar19 = (ulonglong)local_a8;
        uVar15 = 0;
        uVar18 = (ulonglong)local_ac;
        do {
          uVar5 = (**(code **)(*piVar9 + 0x30))(piVar9);
          if ((uVar19 == (uVar5 & 0xffffffff)) &&
             (uVar5 = (**(code **)(*piVar9 + 0x34))(piVar9), uVar18 == (uVar5 & 0xffffffff))) {
            local_c8 = (uchar *)0x0;
            local_c4 = 0;
            iVar11 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
            uVar19 = 0;
            goto LAB_0022a34c;
          }
          uVar19 = (uVar19 << 0x20) >> 0x21;
          uVar18 = (uVar18 << 0x20) >> 0x21;
          uVar15 = uVar15 + 1;
          uVar5 = (**(code **)(*piVar9 + 0x30))(piVar9);
        } while (((uVar5 & 0xffffffff) <= uVar19) ||
                (uVar5 = (**(code **)(*piVar9 + 0x34))(piVar9), (uVar5 & 0xffffffff) <= uVar18));
      }
    }
  }
  return 0;
LAB_0022a34c:
  uVar16 = (uint)uVar19;
  if (((ulonglong)local_9c <= (uVar19 & 0xffffffff)) || (iVar11 <= (int)(uVar16 - (int)uVar15)))
  goto LAB_0022a364;
  if ((local_d0[0] == 2) || ((local_d0[0] == 1 || (local_d0[0] - 4U < 3)))) {
    iVar12 = getBitSize(local_d0[0]);
    uVar18 = (ulonglong)
             ((longlong)(int)((local_a8 >> (uVar16 & 0x3f)) * (local_ac >> (uVar16 & 0x3f))) *
              (longlong)iVar12 << 0x20) >> 0x23;
  }
  else {
    uVar17 = local_ac >> (uVar16 & 0x3f);
    uVar2 = local_a8 >> (uVar16 & 0x3f);
    iVar12 = getBitSize();
    uVar18 = (ulonglong)((longlong)(int)(uVar2 * uVar17) * (longlong)iVar12 << 0x20) >> 0x23;
    if ((uVar17 < 4) || (uVar2 < 4)) {
      uVar18 = getBitSize(local_d0[0]);
      uVar18 = (uVar18 & 0xfffffff) << 1;
      uVar17 = local_a8 >> (uVar16 & 0x3f);
      if (4 < uVar17) {
        uVar18 = (longlong)(int)uVar18 * (longlong)(int)(uVar17 >> 2);
      }
      uVar16 = local_ac >> (uVar16 & 0x3f);
      if (4 < uVar16) {
        uVar18 = (longlong)(int)uVar18 * (longlong)(int)(uVar16 >> 2);
      }
    }
  }
  if ((uVar19 & 0xffffffff) < (uVar15 & 0xffffffff)) {
    cVar13 = (**(code **)(*(int *)param_1 + 0x14))(param_1,uVar18);
    if (cVar13 == '\0') {
      return 0;
    }
  }
  else {
    cVar13 = (**(code **)(*piVar9 + 0x28))(piVar9,0,local_d0[0],uVar19 - uVar15,&local_c8,0);
    if (cVar13 == '\0') {
LAB_0022a364:
      if ((local_9c == 1) &&
         (piVar10 = (int *)(**(code **)(*textureManager + 0x60))(), piVar10 != (int *)0x0)) {
        (**(code **)(*piVar10 + 0x10))(piVar10,piVar9);
      }
      return 1;
    }
    uVar5 = (**(code **)(*(int *)param_1 + 0xc))(param_1,local_c8,uVar18);
    if ((uVar18 & 0xffffffff) != (uVar5 & 0xffffffff)) {
      return 0;
    }
    if ((((uVar19 + 1 & 0xffffffff) == (ulonglong)local_9c) ||
        (iVar11 <= (int)(uVar19 + 1) - (int)uVar15)) && (m_crc32Active != '\0')) {
      io::Crc32::crc32(&m_crc,local_c8,(ulong)uVar18);
    }
    iVar12 = getBitSize(local_d0[0]);
    if (iVar12 == 0x10) {
      uVar5 = (uVar18 << 0x20) >> 0x21;
      lVar20 = ZEXT48(local_c8) + (uVar18 & 0xfffffffe);
      while( true ) {
        iVar12 = (int)uVar5;
        uVar5 = uVar5 - 1;
        lVar20 = lVar20 + -2;
        if (iVar12 == 0) break;
        uVar1 = *(ushort *)lVar20;
        *(ushort *)lVar20 = uVar1 >> 8 | uVar1 << 8;
      }
    }
    else {
      iVar12 = getBitSize(local_d0[0]);
      if (iVar12 == 0x20) {
        uVar5 = (uVar18 << 0x20) >> 0x22;
        lVar20 = ZEXT48(local_c8) + (uVar18 & 0xfffffffc);
        while( true ) {
          iVar12 = (int)uVar5;
          uVar5 = uVar5 - 1;
          lVar20 = lVar20 + -4;
          if (iVar12 == 0) break;
          uVar16 = *(uint *)lVar20;
          *(uint *)lVar20 =
               uVar16 << 0x18 | (uVar16 & 0xff00) << 8 | uVar16 >> 8 & 0xff00 | uVar16 >> 0x18;
        }
      }
      else {
        iVar12 = getBitSize(local_d0[0]);
        if (iVar12 == 0x18) {
          SwapR8G8B8toRGB(local_c8,(ulong)uVar18);
        }
      }
    }
    cVar13 = (**(code **)(*piVar9 + 0x2c))(piVar9,uVar19 - uVar15);
    if (cVar13 == '\0') {
      return 0;
    }
  }
  uVar19 = uVar19 + 1;
  goto LAB_0022a34c;
}


