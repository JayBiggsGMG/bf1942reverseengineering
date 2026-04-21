// Function: FUN_0074f210
// Address: 0074f210


void FUN_0074f210(void)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int iStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  int aiStack_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (DAT_00a89f7c == (undefined4 *)0x0) {
    DAT_00a89f7c = (undefined4 *)FUN_0045baf0(0xc);
    puVar6 = (undefined4 *)FUN_0045baf0(0x10);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_007a4940();
      *puVar6 = &PTR_FUN_009368d8;
      FUN_006530c0((int)&uStack_98 + 3,(int)&uStack_98 + 3);
    }
    DAT_00a89f7c[1] = puVar6;
    iVar7 = (**(code **)(*DAT_0097d764 + 0x28))();
    iStack_94 = **(int **)(iVar7 + 4);
    iVar17 = 0;
    aiStack_48[0] = iVar7;
    if ((int *)iStack_94 != *(int **)(iVar7 + 4)) {
      do {
        if (((*(int *)(iStack_94 + 0x10) != 0) && (iVar8 = FUN_00509020(), iVar8 != 0)) &&
           (piVar9 = (int *)(**(code **)(*(int *)DAT_00a89f7c[1] + 8))(iVar8), piVar9 != (int *)0x0)
           ) {
          iVar8 = (**(code **)(*piVar9 + 0x20))();
          iVar17 = iVar8 * 3 + iVar17;
        }
        FUN_00742f70();
      } while (iStack_94 != *(int *)(iVar7 + 4));
    }
    DAT_00a89f7c[2] = iVar17;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,"");
    (**(code **)(*DAT_009a99d4 + 0x14))(abStack_38,0,0,abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               aiStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    uVar10 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,DAT_00959f80,iVar17);
    *DAT_00a89f7c = uVar10;
    (**(code **)(*DAT_009a99d4 + 0x18))();
    cVar5 = (**(code **)(*(int *)*DAT_00a89f7c + 0xc))(&fStack_74,0,0);
    if (cVar5 != '\0') {
      piVar9 = (int *)**(int **)(iVar7 + 4);
      iVar17 = 0;
      iVar8 = 0;
      if (piVar9 != *(int **)(iVar7 + 4)) {
        do {
          piVar4 = *(int **)((int)piVar9 + 0x10);
          if (((piVar4 != (int *)0x0) && (iVar11 = FUN_00509020(), iVar11 != 0)) &&
             (piVar12 = (int *)(**(code **)(*(int *)DAT_00a89f7c[1] + 8))(iVar11),
             piVar12 != (int *)0x0)) {
            uStack_90 = (**(code **)(*piVar4 + 0x3c))();
            uVar21 = 0;
            iVar11 = (**(code **)(*piVar12 + 0x20))();
            if (iVar11 != 0) {
              iVar11 = iVar17 * 0x18;
              iVar17 = iVar8;
              do {
                iVar7 = (**(code **)(*piVar12 + 0x24))();
                puVar1 = (ushort *)(iVar7 + uVar21 * 8);
                iVar7 = (**(code **)(*piVar12 + 0x1c))();
                pfVar18 = (float *)(iVar7 + (uint)*puVar1 * 0x10);
                iVar7 = (**(code **)(*piVar12 + 0x1c))();
                pfVar16 = (float *)(iVar7 + (uint)puVar1[1] * 0x10);
                iVar7 = (**(code **)(*piVar12 + 0x1c))();
                fStack_7c = *pfVar16 - *pfVar18;
                pfVar13 = (float *)(iVar7 + (uint)puVar1[2] * 0x10);
                fStack_78 = pfVar16[1] - pfVar18[1];
                fStack_74 = pfVar16[2] - pfVar18[2];
                fVar22 = *pfVar13 - *pfVar18;
                fVar23 = pfVar13[1] - pfVar18[1];
                fVar2 = pfVar13[2];
                fVar3 = pfVar18[2];
                fStack_8c = fVar22;
                fStack_88 = fVar23;
                fStack_84 = fVar2 - fVar3;
                fStack_6c = fStack_7c;
                fStack_68 = fStack_78;
                fStack_64 = fStack_74;
                FUN_00561210(&fStack_6c);
                FUN_0040e2d0();
                iVar17 = iVar17 + 3;
                uVar19 = 0;
                iVar14 = iVar11 + 0x48;
                do {
                  iVar7 = (**(code **)(*piVar12 + 0x1c))();
                  puVar15 = (undefined4 *)(iVar7 + (uint)puVar1[uVar19] * 0x10);
                  puVar6 = (undefined4 *)(iVar11 + iStack_80);
                  uVar10 = *puVar15;
                  uStack_98 = puVar15[1];
                  iStack_94 = puVar15[2];
                  FUN_0054f260(&stack0xffffff64);
                  *puVar6 = uVar10;
                  puVar6[1] = uStack_98;
                  puVar6[2] = iStack_94;
                  puVar6[3] = fVar22;
                  puVar6[4] = fVar23;
                  uVar19 = uVar19 + 1;
                  iVar11 = iVar11 + 0x18;
                  puVar6[5] = fVar2 - fVar3;
                } while (uVar19 < 3);
                uVar20 = uVar21 + 1;
                uVar21 = uVar20;
                uVar19 = (**(code **)(*piVar12 + 0x20))();
                iVar7 = iStack_70;
                iVar8 = iVar17;
                iVar11 = iVar14;
              } while (uVar20 < uVar19);
            }
          }
          FUN_00742f70();
        } while (piVar9 != (int *)*(int *)(iVar7 + 4));
      }
      (**(code **)(*(int *)*DAT_00a89f7c + 0x10))(1);
    }
  }
  return;
}


