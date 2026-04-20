/*
 * Program: BF1942_r.exe
 * Function: FUN_007551b8
 * Entry: 007551b8
 * Naming: address-based
 */


undefined4 FUN_007551b8(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int in_ECX;
  float *pfVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  float local_18 [2];
  float local_10;
  uint local_c;
  float local_8;
  
  if (param_3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"samples != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
    FUN_006018db(3,local_50,0x109,local_34);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  if (*(int *)(in_ECX + 0x20) != param_1) {
    FUN_00753b55();
    FUN_00754f15(param_1);
  }
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(int *)(in_ECX + 0x3c) = param_3;
  FUN_0068d5e6(local_18);
  iVar6 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x30))();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  iVar6 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x34))();
  local_8 = (float)iVar6;
  if (iVar6 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_8 = 1.0 / local_8;
  *(undefined1 *)(*(int *)(in_ECX + 8) + 0x100) = 1;
  param_1 = 0;
  if (param_2 != 0) {
    pfVar9 = (float *)(param_3 + 8);
    do {
      uVar8 = *(uint *)(in_ECX + 0x2c);
      uVar7 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x34))();
      if (uVar7 <= uVar8) break;
      fVar4 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar1 = (*(float **)(in_ECX + 0x24))[2];
      fVar5 = (float)*(int *)(in_ECX + 0x28);
      if (*(int *)(in_ECX + 0x28) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar2 = **(float **)(in_ECX + 0x24);
      pfVar9[-1] = 100000.0;
      pfVar9[-2] = fVar5 * (1.0 / fVar3) * local_18[0] + fVar2;
      *pfVar9 = fVar4 * local_8 * local_10 + fVar1;
      pfVar9[-2] = (1.0 / fVar3) * 0.5 + pfVar9[-2];
      *pfVar9 = local_8 * 0.5 + *pfVar9;
      local_c = uVar8;
      fVar10 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x54))(pfVar9[-2],*pfVar9,pfVar9 + 1);
      pfVar9[-1] = (float)fVar10;
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      uVar8 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x30))();
      if (uVar8 <= *(uint *)(in_ECX + 0x28)) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
      }
      param_1 = param_1 + 1;
      pfVar9 = pfVar9 + 10;
      *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
    } while (param_1 < param_2);
  }
  *(undefined1 *)(*(int *)(in_ECX + 8) + 0x100) = 0;
  return *(undefined4 *)(in_ECX + 0x38);
}


