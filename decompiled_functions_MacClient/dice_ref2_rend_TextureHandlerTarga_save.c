/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::save
 * Entry: 0022c064
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::save(dice::ref2::io::IStream*,
   dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerTarga::save
          (TextureHandlerTarga *this,IStream *param_1,ITexture *param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char cVar7;
  uint *puVar6;
  int *piVar10;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined2 uVar12;
  char cVar13;
  char cVar14;
  int iVar11;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char *pcVar19;
  void *pvVar20;
  int iVar21;
  ushort *puVar22;
  int iVar23;
  longlong lVar24;
  char local_350;
  byte local_34f;
  byte local_34e;
  int local_348 [2];
  undefined1 local_340;
  undefined1 uStack_33f;
  undefined1 uStack_33e;
  undefined1 uStack_33d;
  undefined1 uStack_33c;
  undefined2 uStack_33b;
  undefined1 uStack_339;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  char local_328 [808];
  
  piVar10 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a125);
  if (piVar10 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar10 + 0x10))();
    uVar9 = getNumChannels();
    _memset(&local_340,0,0x12);
    local_334._0_2_ = (**(code **)(*piVar10 + 0x30))(piVar10);
    uVar12 = (**(code **)(*piVar10 + 0x34))(piVar10);
    local_334 = CONCAT22(local_334._0_2_,uVar12);
    iVar21 = (int)uVar8;
    local_330 = CONCAT13((char)((uVar9 & 0xffffffff) << 3),local_330._1_3_);
    if (iVar21 == 10) {
      uStack_33e = 1;
    }
    else {
      uStack_33e = 2;
    }
    if ((((iVar21 == 1) || (iVar21 == 6)) || (iVar21 == 2)) ||
       (((iVar21 == 3 || (iVar21 == 10)) || (iVar21 == 9)))) {
      local_348[0] = 0;
      local_348[1] = 0;
      cVar13 = (**(code **)(*piVar10 + 0x28))(piVar10,0,uVar8,0,local_348,1);
      if (cVar13 == '\0') {
        uVar8 = 0;
      }
      else {
        if (iVar21 == 10) {
          uStack_33f = 1;
          uStack_33d = 0;
          uStack_33c = 0;
          uStack_33b = 0x100;
          uStack_339 = 0x18;
        }
        saveHeader(this,param_1,
                   CONCAT31(CONCAT21(CONCAT11(local_340,uStack_33f),uStack_33e),uStack_33d),
                   CONCAT31(CONCAT12(uStack_33c,uStack_33b),uStack_339),local_338,local_334,
                   local_330);
        if (iVar21 == 10) {
          lVar24 = 0x20;
          pcVar19 = local_328;
          cVar13 = '\0';
          do {
            *pcVar19 = cVar13;
            cVar18 = cVar13 + '\x01';
            cVar17 = cVar13 + '\x02';
            pcVar19[1] = cVar13;
            cVar16 = cVar13 + '\x03';
            cVar15 = cVar13 + '\x04';
            pcVar19[2] = cVar13;
            cVar14 = cVar13 + '\x05';
            cVar7 = cVar13 + '\x06';
            pcVar19[3] = cVar18;
            cVar5 = cVar13 + '\a';
            cVar13 = cVar13 + '\b';
            pcVar19[4] = cVar18;
            pcVar19[5] = cVar18;
            pcVar19[6] = cVar17;
            pcVar19[7] = cVar17;
            pcVar19[8] = cVar17;
            pcVar19[9] = cVar16;
            pcVar19[10] = cVar16;
            pcVar19[0xb] = cVar16;
            pcVar19[0xc] = cVar15;
            pcVar19[0xd] = cVar15;
            pcVar19[0xe] = cVar15;
            pcVar19[0xf] = cVar14;
            pcVar19[0x10] = cVar14;
            pcVar19[0x11] = cVar14;
            pcVar19[0x12] = cVar7;
            pcVar19[0x13] = cVar7;
            pcVar19[0x14] = cVar7;
            pcVar19[0x15] = cVar5;
            pcVar19[0x16] = cVar5;
            pcVar19[0x17] = cVar5;
            pcVar19 = pcVar19 + 0x18;
            lVar24 = lVar24 + -1;
          } while (lVar24 != 0);
          (**(code **)(*(int *)param_1 + 0x10))(param_1,local_328,0x300);
        }
        iVar4 = local_348[0];
        if (iVar21 == 6) {
          for (iVar21 = 0; iVar21 < local_334._2_2_; iVar21 = iVar21 + 1) {
            puVar22 = (ushort *)
                      (iVar4 + (int)local_334._0_2_ * ((local_334._2_2_ - iVar21) + -1) * 2);
            for (iVar11 = 0; iVar11 < local_334._0_2_; iVar11 = iVar11 + 1) {
              uVar2 = *puVar22;
              local_350 = (char)uVar2 << 3;
              local_34f = (byte)(((ulonglong)uVar2 << 0x20) >> 0x23) & 0xfc;
              local_34e = (byte)(uVar2 >> 8) & 0xf8;
              (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_350,3);
              puVar22 = puVar22 + 1;
            }
          }
        }
        else {
          for (iVar21 = 0; iVar21 < local_334._2_2_; iVar21 = iVar21 + 1) {
            iVar11 = (int)local_334._0_2_;
            iVar23 = (int)uVar9;
            pvVar20 = (void *)(iVar4 + iVar23 * (int)local_334._0_2_ *
                                                ((local_334._2_2_ - iVar21) + -1));
            if ((uVar9 & 0xffffffff) == 4) {
              puVar6 = (uint *)((int)pvVar20 + iVar11 * 4);
              while( true ) {
                bVar1 = iVar11 == 0;
                iVar11 = iVar11 + -1;
                puVar6 = puVar6 + -1;
                if (bVar1) break;
                uVar3 = *puVar6;
                *puVar6 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 |
                          uVar3 >> 0x18;
              }
              (**(code **)(*(int *)param_1 + 0x10))
                        (param_1,pvVar20,(longlong)(int)local_334._0_2_ * (longlong)iVar23);
              iVar11 = (int)local_334._0_2_;
              puVar6 = (uint *)((int)pvVar20 + iVar11 * 4);
              while( true ) {
                bVar1 = iVar11 == 0;
                iVar11 = iVar11 + -1;
                puVar6 = puVar6 + -1;
                if (bVar1) break;
                uVar3 = *puVar6;
                *puVar6 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 |
                          uVar3 >> 0x18;
              }
            }
            else if ((uVar9 & 0xffffffff) == 3) {
              SwapR8G8B8toRGB(pvVar20,local_334._0_2_ * iVar23);
              (**(code **)(*(int *)param_1 + 0x10))
                        (param_1,pvVar20,(longlong)(int)local_334._0_2_ * (longlong)iVar23);
              SwapR8G8B8toRGB(pvVar20,local_334._0_2_ * iVar23);
            }
          }
        }
        cVar13 = (**(code **)(*piVar10 + 0x2c))(piVar10,0);
        if (cVar13 == '\0') {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      uVar8 = 0;
    }
  }
  return uVar8;
}


