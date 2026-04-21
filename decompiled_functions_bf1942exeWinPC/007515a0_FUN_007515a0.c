// Function: FUN_007515a0
// Address: 007515a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007515a0(undefined4 *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  undefined4 uVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar23;
  char *pcVar24;
  float *pfVar25;
  uint uVar26;
  float *unaff_ESI;
  float10 fVar27;
  int iVar28;
  float *pfVar29;
  float fVar30;
  float afStack_78 [3];
  int *piStack_6c;
  undefined1 auStack_64 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [36];
  
  if (*(char *)(param_1 + 4) == '\0') {
    iVar14 = param_1[1];
    if (iVar14 != 0) {
      FUN_0073cc60();
      FUN_0045bb60(iVar14);
    }
    iVar14 = *DAT_00a89fb8;
    uVar12 = (**(code **)(*param_2 + 0x10))();
    piStack_6c = (int *)(**(code **)(iVar14 + 0xec))(uVar12);
    pfVar13 = (float *)(**(code **)(*piStack_6c + 0x1c))();
    fVar9 = pfVar13[4];
    fVar30 = (pfVar13[5] - pfVar13[2]) * (fVar9 - pfVar13[1]) * (pfVar13[3] - *pfVar13);
    iVar14 = FUN_0045baf0(0x60);
    if (iVar14 != 0) {
      FUN_005fcfb0(pfVar13);
    }
    uVar12 = FUN_00727470();
    iVar14 = FUN_0045baf0(0xc);
    if (iVar14 != 0) {
      piVar15 = (int *)(**(code **)(*param_2 + 0x10))();
      uVar16 = (**(code **)(*piVar15 + 0x3c))();
      FUN_007a7150(uVar12,uVar16);
    }
    uVar16 = FUN_00727470();
    param_1[1] = uVar16;
    iVar14 = FUN_00663620(auStack_64);
    iVar17 = FUN_006637e0(afStack_78);
    param_1[3] = *(float *)(iVar14 + 4) - *(float *)(iVar17 + 4);
    FUN_0045bb60(uVar12);
    if (param_1[2] == -0x40800000) {
      piVar15 = (int *)(**(code **)(*param_2 + 0x10))();
      piVar15 = (int *)(**(code **)(*piVar15 + 0x24))(0xc4a4,0xc4a4);
      if (piVar15 == (int *)0x0) {
        fVar27 = (float10)fVar30 * (float10)_DAT_008dbf58;
      }
      else {
        fVar27 = (float10)(**(code **)(*piVar15 + 0x1c))();
        fVar27 = (float10)fVar30 / fVar27;
      }
      param_1[2] = (float)fVar27;
    }
    (**(code **)(*param_2 + 0x10))();
    (**(code **)(*param_2 + 0x10))();
    piVar15 = (int *)FUN_00509060();
    if ((piVar15 != (int *)0x0) && (iVar14 = (**(code **)(*piVar15 + 0xc))(), iVar14 != 0)) {
      iVar14 = FUN_0045baf0(0x10);
      if (iVar14 != 0) {
        uVar12 = (**(code **)(*piVar15 + 0xc))();
        FUN_007514a0(uVar12);
      }
      uVar12 = FUN_00727470();
      param_1[6] = uVar12;
      pfVar13 = (float *)0x0;
      iVar14 = (**(code **)(*piVar15 + 0xc))();
      if (iVar14 != 0) {
        iVar14 = 0;
        do {
          puVar18 = (undefined4 *)(*(int *)(param_1[6] + 8) + iVar14);
          uVar26 = 0;
          *puVar18 = 0;
          puVar18[1] = 0;
          puVar18[2] = 0;
          iVar17 = (**(code **)(*piVar15 + 0x10))(pfVar13);
          if (iVar17 != 0) {
            do {
              pfVar19 = (float *)(**(code **)(*piVar15 + 0x18))(pfVar13,uVar26);
              pfVar25 = (float *)(*(int *)((int)unaff_ESI[6] + 8) + iVar14);
              uVar26 = uVar26 + 1;
              *pfVar25 = *pfVar19 + *(float *)(*(int *)((int)unaff_ESI[6] + 8) + iVar14);
              pfVar25[1] = pfVar19[1] + pfVar25[1];
              pfVar25[2] = pfVar19[2] + pfVar25[2];
              uVar20 = (**(code **)(*piVar15 + 0x10))(pfVar13);
            } while (uVar26 < uVar20);
          }
          pfVar19 = (float *)(*(int *)(*(int *)((int)fVar30 + 0x18) + 8) + iVar14);
          fVar30 = (float)(int)uVar26;
          if ((int)uVar26 < 0) {
            fVar30 = fVar30 + _DAT_008c40a0;
          }
          fVar30 = _DAT_008c53c8 / fVar30;
          iVar17 = 0;
          *pfVar19 = fVar30 * *pfVar19;
          pfVar19[1] = fVar30 * pfVar19[1];
          pfVar19[2] = fVar30 * pfVar19[2];
          pfVar19 = pfVar13;
          pfVar21 = (float *)(**(code **)(*piVar15 + 0x18))();
          uVar26 = 1;
          pfVar29 = pfVar13;
          (**(code **)(*piVar15 + 0x18))(pfVar13);
          iVar28 = 2;
          pfVar25 = pfVar13;
          pfVar22 = (float *)(**(code **)(*piVar15 + 0x18))(pfVar13,2);
          fVar1 = *pfVar19;
          fVar2 = *pfVar21;
          fVar10 = pfVar19[1] - pfVar21[1];
          fVar30 = pfVar19[2] - pfVar21[2];
          fVar3 = *pfVar22;
          fVar4 = *pfVar21;
          fVar5 = pfVar22[1];
          fVar6 = pfVar21[1];
          fVar7 = pfVar22[2];
          fVar8 = pfVar21[2];
          pfVar19 = (float *)(*(int *)(*(int *)(iVar17 + 0x18) + 0xc) + iVar14);
          afStack_78[0] = fVar10 * (fVar3 - fVar4) - (fVar5 - fVar6) * (fVar1 - fVar2);
          pfVar19[2] = afStack_78[0];
          *pfVar19 = (fVar5 - fVar6) * fVar30 - (fVar7 - fVar8) * fVar10;
          pfVar19[1] = (fVar7 - fVar8) * (fVar1 - fVar2) - fVar30 * (fVar3 - fVar4);
          FUN_0040e2d0();
          uVar12 = 0;
          param_1 = (undefined4 *)(**(int **)(iVar17 + 0x18) + (int)pfVar13 * 4);
          pfVar21 = (float *)((*(int **)(iVar17 + 0x18))[1] + (int)pfVar13 * 4);
          *pfVar21 = 0.0;
          *param_1 = 0;
          pfVar19 = pfVar13;
          iVar17 = (**(code **)(*piVar15 + 0x10))(pfVar13);
          if (iVar17 != 0) {
            do {
              pfVar22 = (float *)(**(code **)(*piVar15 + 0x18))(pfVar13,uVar26);
              fVar1 = pfVar22[1] * _DAT_008c41ac + fVar10 * *pfVar22 + (float)param_1 * pfVar22[2] +
                      fVar9;
              if (fVar1 <= _DAT_008c41ac) {
                if (fVar1 < *pfVar21) {
                  *pfVar21 = fVar1;
                }
              }
              else if (*unaff_ESI < fVar1) {
                *unaff_ESI = fVar1;
              }
              iVar28 = iVar28 + 1;
              uVar20 = (**(code **)(*piVar15 + 0x10))(pfVar13);
            } while (uVar26 < uVar20);
          }
          pfVar13 = (float *)((int)pfVar13 + 1);
          iVar14 = iVar14 + 0xc;
          pfVar19 = (float *)(**(code **)(*piVar15 + 0xc))
                                       (pfVar19,pfVar25,iVar28,pfVar29,uVar26,uVar12);
        } while (pfVar13 < pfVar19);
      }
    }
    piVar15 = (int *)(**(code **)(*piStack_6c + 0x18))();
    if ((piVar15 != (int *)0x0) &&
       (piVar15 = (int *)(**(code **)(*piVar15 + 8))(DAT_009034bc), piVar15 != (int *)0x0)) {
      pbVar23 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (**(code **)(*piVar15 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      find_last_of(pbVar23,'_',*(uint *)npos_exref);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (pbVar23,(uint)abStack_5c,0);
      pcVar24 = (char *)std::operator+((char *)abStack_24,
                                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)"AIMeshes/");
      pbVar23 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                std::operator+(abStack_40,pcVar24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_5c,pbVar23);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      FUN_00583840();
      cVar11 = FUN_00583a20(abStack_5c,2,0,0);
      if (cVar11 != '\0') {
        FUN_00583890(&stack0xffffff64,2);
        uVar26 = (uint)fVar30 & 0xffff;
        param_1[7] = uVar26;
        iVar14 = FUN_0045baf0(uVar26 * 0x24);
        if (iVar14 == 0) {
          iVar14 = 0;
        }
        else {
          FUN_00401140(iVar14,0x24,uVar26,&LAB_00751570);
        }
        iVar17 = 0;
        param_1[8] = iVar14;
        if (0 < (int)param_1[7]) {
          iVar14 = 0;
          do {
            iVar28 = 3;
            do {
              FUN_00583890(param_1[8] + iVar14,0xc);
              iVar14 = iVar14 + 0xc;
              iVar28 = iVar28 + -1;
            } while (iVar28 != 0);
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)param_1[7]);
        }
      }
      FUN_00583870();
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    }
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}


