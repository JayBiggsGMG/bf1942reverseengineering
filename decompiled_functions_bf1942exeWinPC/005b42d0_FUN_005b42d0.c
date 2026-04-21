// Function: FUN_005b42d0
// Address: 005b42d0


undefined4 __thiscall FUN_005b42d0(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  char cVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  undefined4 uVar20;
  char *pcVar21;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar22;
  undefined4 uStack_190;
  uint local_18c;
  int *piStack_188;
  uint local_184;
  undefined4 local_180;
  int local_17c;
  undefined4 local_178;
  undefined4 local_174;
  int iStack_170;
  undefined1 auStack_16c [4];
  int *local_168;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  int *local_148;
  int *local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  uVar4 = (uint3)uStack_190;
  local_168 = param_1;
  if (DAT_009ab660 == '\0') {
    FUN_0061ac00();
    uVar10 = local_184;
    FUN_005afcb0();
    FUN_005b3fd0(uVar10);
    local_17c = 0;
    local_178 = 0;
    local_174 = 0;
    FUN_00629cb0(local_184,local_180,0,0,0);
    uStack_190 = (uint)(uint3)uStack_190;
    if ((DAT_009c9b1c == 0) || (cVar5 = (**(code **)(*param_1 + 0xac))(), cVar5 != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
      iVar11 = *DAT_009a99d4;
      pbVar22 = local_114;
      uVar20 = 0;
      uVar15 = 0;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (abStack_dc,"StandardMesh/");
      uVar7 = std::operator+(abStack_f8,pbVar6);
      (**(code **)(iVar11 + 0x14))(uVar7,uVar15,uVar20,pbVar22);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    }
    else {
      uStack_190 = CONCAT13(1,uVar4);
    }
    local_18c = 0;
    if (local_184 != 0) {
      piStack_188 = (int *)0x0;
      puVar9 = (undefined4 *)(local_17c + 0xc);
      do {
        iVar11 = *(int *)(param_3 + 4) + (int)piStack_188;
        FUN_0061ac50();
        FUN_0061acd0(0xc);
        FUN_0061ac00();
        puVar1 = puVar9 + -3;
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        DAT_009ab664 = puVar9[-1];
        *(undefined4 *)(iVar11 + 0x4c) = *puVar9;
        cVar5 = (**(code **)(*local_168 + 0xac))();
        if (cVar5 == '\0') {
          if (uStack_190._3_1_ == '\0') {
            uVar7 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,*puVar1,puVar9[-1]);
            if (*(int **)(iVar11 + 0x24) != (int *)0x0) {
              (**(code **)(**(int **)(iVar11 + 0x24) + 4))();
              *(undefined4 *)(iVar11 + 0x24) = 0;
            }
            *(undefined4 *)(iVar11 + 0x24) = uVar7;
            uVar7 = *puVar9;
            uVar15 = 1;
            goto LAB_005b4642;
          }
          if (((piStack_188 != (int *)0x0) && (DAT_009c9b18 != puVar9[-2])) &&
             (DAT_009c9b14 != *puVar1)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_f8,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_114,"");
            iVar11 = FUN_005821a0(4,local_114,0,abStack_f8);
            uVar10 = *puVar1;
            uVar17 = puVar9[-2];
            pcVar21 = " !=  ";
            pcVar18 = " : ";
            pcVar16 = " != ";
            pcVar13 = " format diff. ";
            uVar14 = DAT_009c9b18;
            uVar19 = DAT_009c9b14;
            pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar11 + 0x40),
                                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)(local_168 + 0x12));
            pbVar8 = std::operator<<(pbVar8,pcVar13);
            pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar8,uVar14);
            pbVar8 = std::operator<<(pbVar8,pcVar16);
            pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar8,uVar17);
            pbVar8 = std::operator<<(pbVar8,pcVar18);
            pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar8,uVar19);
            pbVar8 = std::operator<<(pbVar8,pcVar21);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar10);
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_f8);
          }
          DAT_009c9b18 = puVar9[-2];
          DAT_009c9b14 = *puVar1;
        }
        else {
          uVar7 = (**(code **)(*DAT_009a99d4 + 0x1c))(0xc,*puVar1,puVar9[-1]);
          if (*(int **)(iVar11 + 0x24) != (int *)0x0) {
            (**(code **)(**(int **)(iVar11 + 0x24) + 4))();
            *(undefined4 *)(iVar11 + 0x24) = 0;
          }
          *(undefined4 *)(iVar11 + 0x24) = uVar7;
          uVar7 = *puVar9;
          uVar15 = 4;
LAB_005b4642:
          uVar7 = (**(code **)(*DAT_009a99d4 + 0x20))(uVar15,0,uVar7);
          if (*(int **)(iVar11 + 0x30) != (int *)0x0) {
            (**(code **)(**(int **)(iVar11 + 0x30) + 4))();
            *(undefined4 *)(iVar11 + 0x30) = 0;
          }
          *(undefined4 *)(iVar11 + 0x30) = uVar7;
        }
        local_18c = local_18c + 1;
        piStack_188 = (int *)((int)piStack_188 + 0x98);
        puVar9 = puVar9 + 4;
      } while (local_18c < local_184);
    }
    piStack_188 = (int *)0x0;
    if (uStack_190._3_1_ == '\0') {
      piStack_188 = (int *)(**(code **)(*DAT_009a99d4 + 0x18))();
    }
    local_18c = 0;
    if (local_184 != 0) {
      iStack_170 = 0;
      piVar12 = (int *)(local_17c + 4);
      do {
        iVar11 = *(int *)(param_3 + 4) + iStack_170;
        *(undefined4 *)(iVar11 + 0x28) = 0;
        *(undefined4 *)(iVar11 + 0x34) = 0;
        *(undefined4 *)(iVar11 + 0x2c) = 0;
        *(undefined4 *)(iVar11 + 0x38) = 0;
        if (uStack_190._3_1_ == '\0') {
          if ((*(int *)(iVar11 + 0x24) == 0) ||
             ((piStack_188 != (int *)0x0 &&
              (cVar5 = (**(code **)(*piStack_188 + 0x34))(), cVar5 != '\0')))) {
            (**(code **)(*param_2 + 0x14))(piVar12[1] * *piVar12);
            (**(code **)(*param_2 + 0x14))(piVar12[2] << 1);
          }
          else {
            cVar5 = (**(code **)(*local_168 + 0xac))();
            if (cVar5 == '\0') goto LAB_005b4880;
            (**(code **)(**(int **)(iVar11 + 0x24) + 0xc))(auStack_16c,0,0);
            (**(code **)(*param_2 + 0xc))(local_178,piVar12[1] * *piVar12);
            (**(code **)(**(int **)(iVar11 + 0x24) + 0x10))(1);
            (**(code **)(**(int **)(iVar11 + 0x30) + 0xc))(&local_184,0,0);
            (**(code **)(*param_2 + 0xc))(uStack_190,piVar12[2] << 1);
            (**(code **)(**(int **)(iVar11 + 0x30) + 0x10))();
          }
        }
        else {
LAB_005b4880:
          iVar2 = piVar12[1];
          iVar3 = *piVar12;
          *(int *)(iVar11 + 0x2c) = iVar2 * iVar3;
          uVar7 = FUN_0045baf0(iVar2 * iVar3);
          *(undefined4 *)(iVar11 + 0x28) = uVar7;
          (**(code **)(*param_2 + 0xc))(uVar7,*(undefined4 *)(iVar11 + 0x2c));
          iVar2 = piVar12[2];
          *(int *)(iVar11 + 0x38) = iVar2 << 1;
          uVar7 = FUN_0045baf0(iVar2 << 1);
          *(undefined4 *)(iVar11 + 0x34) = uVar7;
          (**(code **)(*param_2 + 0xc))(uVar7,*(undefined4 *)(iVar11 + 0x38));
        }
        local_18c = local_18c + 1;
        iStack_170 = iStack_170 + 0x98;
        piVar12 = piVar12 + 4;
      } while (local_18c < local_184);
    }
  }
  else {
    FUN_0061ac00();
    local_17c = 0;
    local_178 = 0;
    local_174 = 0;
    FUN_00629cb0(local_18c,local_180,0,0,0);
    uVar10 = 0;
    if (local_18c != 0) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
        local_148 = (int *)0x0;
        local_140 = (int *)0x0;
        local_134 = (int *)0x0;
        local_128 = 0;
        local_124 = 0;
        local_120 = 0;
        local_13c = 0;
        local_130 = 0;
        local_138 = 0;
        local_12c = 0;
        FUN_0061ac50();
        FUN_0061acd0(0xc);
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        FUN_0061ac00();
        if (local_134 != (int *)0x0) {
          (**(code **)(*local_134 + 4))();
        }
        if (local_140 != (int *)0x0) {
          (**(code **)(*local_140 + 4))();
        }
        if (local_148 != (int *)0x0) {
          (**(code **)(*local_148 + 4))();
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
        uVar10 = uVar10 + 1;
      } while (uVar10 < local_18c);
    }
    uVar10 = 0;
    if (local_18c != 0) {
      piVar12 = (int *)(local_17c + 4);
      do {
        (**(code **)(*param_2 + 0x14))(piVar12[1] * *piVar12);
        (**(code **)(*param_2 + 0x14))(piVar12[2] << 1);
        uVar10 = uVar10 + 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 < local_18c);
    }
  }
  if (local_17c != 0) {
    FUN_0045bb60(local_17c);
  }
  return 1;
}


