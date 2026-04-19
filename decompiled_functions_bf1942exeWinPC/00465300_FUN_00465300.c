// Function: FUN_00465300
// Address: 00465300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00465300(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  int iStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [8];
  float local_108;
  int local_104 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [4];
  int iStack_f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [232];
  
  local_104[0] = param_1;
  fVar9 = (float10)FUN_00581960();
  local_108 = (float)fVar9;
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0x30) == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = **(int **)(param_1 + 0x30);
  }
  if (*(char *)(DAT_00971eac + 0x2dc) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0xe9) != '\0') {
    if (*(int **)(iVar7 + 0x24) == (int *)0x0) {
      return 0;
    }
    (**(code **)(**(int **)(iVar7 + 0x24) + 0x50))();
    return 0;
  }
  if ((*(char *)(param_1 + 0x38) != '\0') &&
     (cVar3 = (**(code **)(*DAT_009a99d4 + 0x174))(), cVar3 == '\0')) {
    (**(code **)(*DAT_009a99d4 + 0x170))();
    Sleep(500);
    fVar9 = (float10)FUN_00581960();
    local_108 = (float)fVar9;
  }
  if (*(int *)(iVar7 + 0x24) == 0) {
    DAT_00974e68 = '\0';
    piVar4 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
    if (piVar4 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar4 + 8))();
      *(undefined4 *)(iVar7 + 0x24) = uVar5;
    }
    if (*(int *)(iVar7 + 0x24) == 0) {
      FUN_00492a90();
      if (*(int *)(param_1 + 0x34) != 0) {
        return 1;
      }
      (**(code **)(*DAT_009a99d4 + 0x170))();
      return 1;
    }
    fVar9 = (float10)FUN_00581960();
    *(float *)(iVar7 + 0x28) = (float)(fVar9 + (float10)*(float *)(iVar7 + 0x28));
  }
  (**(code **)(**(int **)(iVar7 + 0x24) + 0x50))();
  iVar1 = DAT_00903a84;
  piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x24) + 8))();
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_104,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
    pbStack_140 = abStack_e8;
    iVar6 = FUN_005821a0(4);
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x465490;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "error texture proxy on bink");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_104);
  }
  local_108 = (float)(**(code **)(*piVar4 + 0x28))();
  fVar9 = (float10)(**(code **)(**(int **)(iVar7 + 0x24) + 0x48))();
  if ((float10)_DAT_009576e0 != fVar9) {
    _DAT_009576e0 = (float)fVar9;
    fVar9 = (float10)(**(code **)(**(int **)(iVar7 + 0x24) + 0x48))();
    if (fVar9 < (float10)_DAT_008c53c8) {
      if (*(int *)(param_1 + 0x114) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_104,"binkVertexBlock");
        pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        (**(code **)(*DAT_009a99d4 + 0x14))(local_104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
        puVar10 = DAT_00914bdc;
        uVar5 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,DAT_00914bdc,6);
        FUN_006414e0(uVar5);
        (**(code **)(*DAT_009a99d4 + 0x18))();
        cVar3 = (**(code **)(**(int **)(param_1 + 0x114) + 0xc))(&pbStack_140,0,0);
        if (cVar3 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_110,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffed4,"");
          iVar6 = FUN_005821a0(4,&stack0xfffffed4,0,abStack_110);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "could not lock vb");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffed4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110)
          ;
        }
        puVar8 = puVar10;
        for (iVar6 = 0x2a; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        piVar4 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
        fVar13 = (float)*piVar4;
        if (*piVar4 < 0) {
          fVar13 = fVar13 + _DAT_008c40a0;
        }
        iVar6 = (**(code **)(*DAT_009a99d4 + 0x30))();
        pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(float)*(int *)(iVar6 + 4);
        if (*(int *)(iVar6 + 4) < 0) {
          pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)((float)pbStack_140 + _DAT_008c40a0);
        }
        piVar4 = *(int **)(iVar7 + 0x24);
        iVar6 = (**(code **)(*piVar4 + 0x40))();
        fVar12 = (float)iVar6;
        iVar6 = (**(code **)(*piVar4 + 0x30))();
        fVar11 = (float)iVar6;
        if (iVar6 < 0) {
          fVar11 = fVar11 + _DAT_008c40a0;
        }
        fVar12 = fVar12 / fVar11;
        piVar4 = *(int **)(iVar7 + 0x24);
        iVar6 = (**(code **)(*piVar4 + 0x44))();
        fVar11 = (float)iVar6;
        iStack_f4 = (**(code **)(*piVar4 + 0x34))();
        fVar2 = (float)iStack_f4;
        if (iStack_f4 < 0) {
          fVar2 = fVar2 + _DAT_008c40a0;
        }
        fVar11 = fVar11 / fVar2;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0x3f800000;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10[7] = fVar13;
        puVar10[8] = 0;
        puVar10[9] = 0;
        puVar10[10] = 0x3f800000;
        puVar10[0xc] = fVar12;
        puVar10[0xd] = 0;
        puVar10[0xe] = fVar13;
        puVar10[0xf] = pbStack_140;
        puVar10[0x10] = 0;
        puVar10[0x11] = 0x3f800000;
        puVar10[0x13] = fVar12;
        puVar10[0x14] = fVar11;
        puVar10[0x15] = 0;
        puVar10[0x16] = 0;
        puVar10[0x17] = 0;
        puVar10[0x18] = 0x3f800000;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = fVar13;
        puVar10[0x1d] = pbStack_140;
        puVar10[0x1e] = 0;
        puVar10[0x1f] = 0x3f800000;
        puVar10[0x22] = fVar11;
        puVar10[0x21] = fVar12;
        puVar10[0x23] = 0;
        puVar10[0x24] = pbStack_140;
        puVar10[0x25] = 0;
        puVar10[0x26] = 0x3f800000;
        puVar10[0x29] = fVar11;
        puVar10[0x28] = 0;
        puVar10[4] = 0xffffffff;
        puVar10[0xb] = 0xffffffff;
        puVar10[0x12] = 0xffffffff;
        puVar10[0x19] = 0xffffffff;
        puVar10[0x20] = 0xffffffff;
        puVar10[0x27] = 0xffffffff;
        (**(code **)(**(int **)(iVar1 + 0x114) + 0x10))(1);
      }
      (**(code **)(*DAT_009a99d4 + 0x30))();
      iVar1 = *DAT_009a99d4;
      (**(code **)(iVar1 + 0x30))();
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      fVar13 = 0.0;
      (**(code **)(iVar1 + 0x3c))();
      (**(code **)(*DAT_009a99d4 + 0x54))(3,*(undefined4 *)(iStack_11c + 0xa8),0x3f800000,0);
      (**(code **)(*DAT_009a99d4 + 0x4c))();
      if (*(char *)(iStack_11c + 0xe9) != '\0') {
        return 1;
      }
      FUN_006038c0();
      FUN_0045ffc0();
      FUN_00460400(2,0);
      FUN_004604e0(2,0);
      FUN_0045fea0();
      FUN_0045fe30();
      FUN_004604e0(2,0);
      FUN_00604670();
      (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iStack_11c + 0x114),0);
      (**(code **)(*DAT_009a99d4 + 0x84))(4,0,2);
      FUN_00603900();
      (**(code **)(*DAT_009a99d4 + 0x50))();
      (**(code **)(*DAT_009a99d4 + 0x60))();
      fVar9 = (float10)FUN_00581960();
      if (((float10)*(float *)(iVar7 + 0x28) < fVar9 == ((float10)*(float *)(iVar7 + 0x28) == fVar9)
          ) || (DAT_00974e68 == '\0')) {
        DAT_00974e68 = '\0';
        fVar9 = (float10)FUN_00581960();
        if (fVar9 - (float10)fVar13 <= (float10)_DAT_008d617c) {
          return 1;
        }
        (**(code **)(**(int **)(iVar7 + 0x24) + 0x50))(0x45933800);
        return 1;
      }
      (**(code **)(**(int **)(iVar7 + 0x24) + 4))();
      (**(code **)(*DAT_009a99d8 + 0x28))(iVar7 + 8);
      FUN_00492a90();
      iVar7 = *(int *)(iStack_11c + 0x34);
    }
    else {
      (**(code **)(**(int **)(iVar7 + 0x24) + 4))();
      (**(code **)(*DAT_009a99d8 + 0x28))();
      FUN_00492a90();
      iVar7 = *(int *)(param_1 + 0x34);
    }
    if (iVar7 != 0) {
      return 1;
    }
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    (**(code **)(*DAT_009a99d4 + 0x170))();
    return 1;
  }
  return 1;
}


