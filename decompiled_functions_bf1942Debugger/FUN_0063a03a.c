/*
 * Program: BF1942_r.exe
 * Function: FUN_0063a03a
 * Entry: 0063a03a
 * Naming: address-based
 */


undefined4 FUN_0063a03a(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  int *in_ECX;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar18;
  uint uVar19;
  char *pcVar20;
  undefined4 uVar21;
  char *pcVar22;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [68];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  int local_28;
  int local_1c;
  int *local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar12 = param_1;
  if (DAT_00c56630 == '\0') {
    local_18 = in_ECX;
    FUN_006bac28();
    if (9999 < local_c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"blockCount < 10000");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      iVar5 = FUN_006018db(3,local_54,0x330,local_38);
      pcVar20 = "\", blockCount: ";
      pbVar18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (in_ECX + 0xb);
      uVar9 = local_c;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Invalid StandardMesh file \"");
      pbVar6 = std::operator<<(pbVar6,pbVar18);
      pbVar6 = std::operator<<(pbVar6,pcVar20);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
    FUN_00639fa0(local_c);
    FUN_00633b5a(0);
    FUN_00636dc1(local_c);
    bVar3 = false;
    if ((DAT_00c74d1c == 0) || (cVar4 = (**(code **)(*in_ECX + 0xac))(), cVar4 != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      local_14 = (int *)*DAT_00c549c4;
      pbVar18 = local_54;
      uVar21 = 0;
      uVar14 = 0;
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_dc,"StandardMesh/");
      uVar8 = std::operator+(local_70,pbVar7);
      (*(code *)local_14[5])(uVar8,uVar14,uVar21,pbVar18);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    else {
      bVar3 = true;
    }
    local_10 = 0;
    if (local_c != 0) {
      local_8 = 0;
      puVar11 = (undefined4 *)(local_28 + 0xc);
      do {
        iVar5 = *(int *)(param_2 + 4) + local_8;
        FUN_006badec();
        FUN_006bb159(0xc);
        FUN_006baa20();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006bac28();
        DAT_00c56634 = puVar11[-1];
        *(undefined4 *)(iVar5 + 0x4c) = *puVar11;
        cVar4 = (**(code **)(*local_18 + 0xac))();
        if (cVar4 == '\0') {
          if (!bVar3) {
            uVar8 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,puVar11[-3],puVar11[-1]);
            FUN_006316d7(uVar8);
            uVar8 = *puVar11;
            uVar14 = 1;
            goto LAB_0063a3c9;
          }
          if (((local_8 != 0) && (DAT_00c74d18 != puVar11[-2])) && (DAT_00c74d14 != puVar11[-3])) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_70,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
            iVar5 = FUN_006018db(4,local_54,0x36d,local_70);
            uVar9 = puVar11[-3];
            pcVar22 = " !=  ";
            pcVar17 = " : ";
            uVar16 = puVar11[-2];
            pcVar15 = " != ";
            pcVar20 = " format diff. ";
            uVar13 = DAT_00c74d18;
            uVar19 = DAT_00c74d14;
            pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar5 + 0x40),
                                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)(local_18 + 0x12));
            pbVar6 = std::operator<<(pbVar6,pcVar20);
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,uVar13);
            pbVar6 = std::operator<<(pbVar6,pcVar15);
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,uVar16);
            pbVar6 = std::operator<<(pbVar6,pcVar17);
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,uVar19);
            pbVar6 = std::operator<<(pbVar6,pcVar22);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar9);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
          }
          DAT_00c74d18 = puVar11[-2];
          DAT_00c74d14 = puVar11[-3];
        }
        else {
          uVar8 = (**(code **)(*DAT_00c549c4 + 0x1c))(0xc,puVar11[-3],puVar11[-1]);
          FUN_006316d7(uVar8);
          uVar8 = *puVar11;
          uVar14 = 4;
LAB_0063a3c9:
          uVar8 = (**(code **)(*DAT_00c549c4 + 0x20))(uVar14,0,uVar8);
          FUN_00631711(uVar8);
        }
        local_10 = local_10 + 1;
        local_8 = local_8 + 0x98;
        puVar11 = puVar11 + 4;
      } while (local_10 < local_c);
    }
    local_14 = (int *)0x0;
    if (!bVar3) {
      local_14 = (int *)(**(code **)(*DAT_00c549c4 + 0x18))();
    }
    local_10 = 0;
    if (local_c != 0) {
      local_1c = 0;
      piVar12 = (int *)(local_28 + 4);
      do {
        iVar5 = *(int *)(param_2 + 4) + local_1c;
        *(undefined4 *)(iVar5 + 0x28) = 0;
        *(undefined4 *)(iVar5 + 0x34) = 0;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x38) = 0;
        if (bVar3) {
LAB_0063a596:
          iVar1 = piVar12[1];
          iVar2 = *piVar12;
          *(int *)(iVar5 + 0x2c) = iVar1 * iVar2;
          uVar8 = thunk_FUN_00494ed3(iVar1 * iVar2);
          *(undefined4 *)(iVar5 + 0x28) = uVar8;
          (**(code **)(*param_1 + 0xc))(uVar8,*(undefined4 *)(iVar5 + 0x2c));
          iVar1 = piVar12[2];
          *(int *)(iVar5 + 0x38) = iVar1 << 1;
          uVar8 = thunk_FUN_00494ed3(iVar1 << 1);
          *(undefined4 *)(iVar5 + 0x34) = uVar8;
          (**(code **)(*param_1 + 0xc))(uVar8,*(undefined4 *)(iVar5 + 0x38));
        }
        else if ((*(int *)(iVar5 + 0x24) == 0) ||
                ((local_14 != (int *)0x0 &&
                 (cVar4 = (**(code **)(*local_14 + 0x34))(), cVar4 != '\0')))) {
          (**(code **)(*param_1 + 0x14))(piVar12[1] * *piVar12);
          (**(code **)(*param_1 + 0x14))(piVar12[2] << 1);
        }
        else {
          cVar4 = (**(code **)(*local_18 + 0xac))();
          if (cVar4 == '\0') goto LAB_0063a596;
          (**(code **)(**(int **)(iVar5 + 0x24) + 0xc))(&local_8,0,0);
          (**(code **)(*param_1 + 0xc))(local_8,piVar12[1] * *piVar12);
          (**(code **)(**(int **)(iVar5 + 0x24) + 0x10))(1);
          (**(code **)(**(int **)(iVar5 + 0x30) + 0xc))(&local_8,0,0);
          (**(code **)(*param_1 + 0xc))(local_8,piVar12[2] << 1);
          (**(code **)(**(int **)(iVar5 + 0x30) + 0x10))();
        }
        local_10 = local_10 + 1;
        local_1c = local_1c + 0x98;
        piVar12 = piVar12 + 4;
      } while (local_10 < local_c);
    }
  }
  else {
    FUN_006bac28();
    if (9999 < param_2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"blockCount < 10000");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      iVar5 = FUN_006018db(3,local_38,0x309,local_54);
      pbVar18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (in_ECX + 0xb);
      pcVar20 = "\", blockCount: ";
      uVar9 = param_2;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Invalid StandardMesh file \"");
      pbVar6 = std::operator<<(pbVar6,pbVar18);
      pbVar6 = std::operator<<(pbVar6,pcVar20);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    uVar9 = 0;
    FUN_00633b5a(0);
    FUN_00636dc1(param_2);
    param_1 = (int *)0x0;
    if (param_2 != 0) {
      do {
        FUN_006343e2();
        local_98 = 0;
        local_8c = 0;
        local_94 = 0;
        local_88 = 0;
        FUN_006badec();
        FUN_006bb159(0xc);
        FUN_006baa20();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006bac28();
        FUN_006325ff();
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < param_2);
      if (param_2 != 0) {
        piVar10 = (int *)(local_28 + 4);
        do {
          (**(code **)(*piVar12 + 0x14))(piVar10[1] * *piVar10);
          (**(code **)(*piVar12 + 0x14))(piVar10[2] << 1);
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 < param_2);
      }
    }
  }
  FUN_00635f5f();
  return 1;
}


