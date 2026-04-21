// Function: FUN_005ae370
// Address: 005ae370


void __fastcall FUN_005ae370(int param_1)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *unaff_EDI;
  uint uVar12;
  uint uVar13;
  ushort *puStack_c8;
  int iVar14;
  int *piStack_bc;
  float fStack_b8;
  int *piStack_b4;
  float fStack_b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 *puStack_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [8];
  int local_40;
  undefined4 uStack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar4 = *(int *)(param_1 + 0x24);
  iVar14 = *(int *)(iVar4 + 0x174);
  if ((iVar14 != 0) && (DAT_00959a44 < (uint)(*(int *)(iVar4 + 0x178) - iVar14 >> 2))) {
    piVar1 = *(int **)(iVar14 + DAT_00959a44 * 4);
    local_40 = param_1;
    if ((*(int *)(iVar4 + 0x194) != 0) && (*(uint *)(iVar4 + 400) != DAT_00959a44)) {
      if (*(int **)(iVar4 + 0x194) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 0x194) + 4))();
        *(undefined4 *)(iVar4 + 0x194) = 0;
      }
      iVar4 = *(int *)(param_1 + 0x24);
      piVar2 = *(int **)(iVar4 + 0x198);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
        *(undefined4 *)(iVar4 + 0x198) = 0;
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x194) == 0) {
      *(uint *)(*(int *)(param_1 + 0x24) + 400) = DAT_00959a44;
      fVar3 = (float)(**(code **)(*piVar1 + 0x18))();
      uStack_3c = (**(code **)(*piVar1 + 0x1c))();
      iVar4 = (**(code **)(*piVar1 + 0x20))();
      fStack_a4 = 8.3471e-39;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,"");
      fStack_a4 = 8.347122e-39;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_38,"Dynamic:256");
      fStack_a4 = 0.0;
      fStack_a8 = 0.0;
      pbStack_ac = abStack_38;
      fStack_b0 = 8.347161e-39;
      (**(code **)(*DAT_009a99d4 + 0x14))();
      fStack_b0 = 8.347175e-39;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      fStack_b0 = 8.347193e-39;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      piStack_b4 = DAT_00914bac;
      fStack_b8 = 5.60519e-45;
      piStack_bc = (int *)0x5ae4a8;
      fStack_b0 = fVar3;
      fStack_a8 = (float)(**(code **)(*DAT_009a99d4 + 0x1c))();
      piVar2 = *(int **)(*(int *)(param_1 + 0x24) + 0x194);
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x24) + 0x194);
      if (piVar2 != (int *)0x0) {
        piStack_bc = (int *)0x5ae4c4;
        (**(code **)(*piVar2 + 4))();
        *puVar10 = 0;
      }
      *puVar10 = fStack_a8;
      iVar14 = 4;
      piStack_bc = unaff_EDI;
      fStack_a8 = (float)(**(code **)(*DAT_009a99d4 + 0x20))(4,0);
      piVar2 = *(int **)(*(int *)(param_1 + 0x24) + 0x198);
      pfVar11 = (float *)(*(int *)(param_1 + 0x24) + 0x198);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
        *pfVar11 = 0.0;
      }
      *pfVar11 = fStack_a8;
      (**(code **)(*DAT_009a99d4 + 0x18))();
      puStack_c8 = (ushort *)0x0;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x194) + 0xc))(&pbStack_ac,0);
      if (fVar3 != 0.0) {
        iVar8 = 0;
        do {
          puVar10 = (undefined4 *)((int)fStack_b8 + iVar8);
          for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)(iVar8 + (int)fStack_b8);
          *puVar10 = *puStack_70;
          puVar10[1] = puStack_70[1];
          puVar10[2] = puStack_70[2];
          puStack_70 = puStack_70 + 4;
          iVar8 = iVar8 + 0x20;
          fVar3 = (float)((int)fVar3 + -1);
        } while (fVar3 != 0.0);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x198) + 0xc))(&piStack_bc,0,0);
      puVar5 = (ushort *)(**(code **)(*piVar1 + 0x24))();
      uVar13 = 0;
      iVar8 = (**(code **)(*piVar1 + 0x20))();
      if (iVar8 != 0) {
        do {
          pfVar11 = (float *)((uint)puVar5[2] * 0x20 + iVar14);
          fStack_a4 = *pfVar11;
          pfVar9 = (float *)((uint)puVar5[1] * 0x20 + iVar14);
          piStack_bc = (int *)*pfVar9;
          fStack_b8 = pfVar9[1];
          piStack_b4 = (int *)pfVar9[2];
          pfVar9 = (float *)((uint)*puVar5 * 0x20 + iVar14);
          fStack_b0 = (pfVar9[1] - fStack_b8) * ((float)piStack_b4 - pfVar11[2]) -
                      (pfVar9[2] - (float)piStack_b4) * (fStack_b8 - pfVar11[1]);
          pbStack_ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)((pfVar9[2] - (float)piStack_b4) * ((float)piStack_bc - fStack_a4) -
                          ((float)piStack_b4 - pfVar11[2]) * (*pfVar9 - (float)piStack_bc));
          fStack_a8 = (fStack_b8 - pfVar11[1]) * (*pfVar9 - (float)piStack_bc) -
                      (pfVar9[1] - fStack_b8) * ((float)piStack_bc - fStack_a4);
          FUN_0040e2d0();
          iVar8 = 2;
          do {
            *puStack_c8 = puVar5[iVar8];
            pfVar11 = (float *)((uint)*puStack_c8 * 0x20 + 0xc + iVar14);
            *pfVar11 = fStack_b0;
            pfVar11[1] = (float)pbStack_ac;
            pfVar11[2] = fStack_a8;
            iVar8 = iVar8 + -1;
            puStack_c8 = puStack_c8 + 1;
          } while (-1 < iVar8);
          uVar12 = uVar13 + 1;
          puVar5 = puVar5 + 4;
          uVar13 = uVar12;
          uVar6 = (**(code **)(*piVar1 + 0x20))();
          param_1 = iVar4 * 3;
        } while (uVar12 < uVar6);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x198) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x194) + 0x10))(1);
    }
    fStack_a4 = 8.348133e-39;
    (**(code **)(*DAT_009c0184 + 0x94))();
    fStack_a8 = *(float *)(*(int *)(param_1 + 0x24) + 0x194);
    fStack_a4 = 0.0;
    pbStack_ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x5ae74a;
    (**(code **)(*DAT_009a99d4 + 0x78))();
    fStack_b0 = *(float *)(*(int *)(param_1 + 0x24) + 0x198);
    pbStack_ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    piStack_b4 = (int *)0x5ae761;
    (**(code **)(*DAT_009a99d4 + 0x7c))();
    if (DAT_009c8f2c != '\x01') {
      piStack_b4 = (int *)0x1;
      fStack_b8 = 1.91978e-43;
      DAT_009c8f2c = '\x01';
      piStack_bc = DAT_009c0184;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8ef8 != '\0') {
      piStack_b4 = (int *)0x0;
      fStack_b8 = 3.78351e-44;
      DAT_009c8ef8 = '\0';
      piStack_bc = DAT_009c0184;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8f10 != '\x01') {
      piStack_b4 = (int *)0x1;
      fStack_b8 = 1.96182e-44;
      DAT_009c8f10 = '\x01';
      piStack_bc = DAT_009c0184;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    piStack_b4 = (int *)0x5ae7d3;
    FUN_006039c0();
    piStack_b4 = (int *)0x0;
    fStack_b8 = 0.0;
    piStack_bc = (int *)0x4;
    (**(code **)(*DAT_009a99d4 + 0x88))();
  }
  return;
}


