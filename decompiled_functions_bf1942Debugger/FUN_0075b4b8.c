/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b4b8
 * Entry: 0075b4b8
 * Naming: address-based
 */


undefined4 FUN_0075b4b8(int param_1,uint param_2,uint param_3)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  float local_18 [2];
  float local_10;
  float *local_c;
  float local_8;
  
  iVar6 = param_3;
  if (param_3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"samples != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\GeomRoamTerrain\\RoamTerrainLightSampling.cpp");
    FUN_006018db(3,local_38,0xba,local_54);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  if (*(int *)(in_ECX + 0x20) != param_1) {
    FUN_0075ae39();
    FUN_0075b24a(param_1);
  }
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x2c);
  *(uint *)(in_ECX + 0x3c) = param_3;
  param_3 = 0;
  if (param_2 != 0) {
    pfVar7 = (float *)(iVar6 + 8);
    do {
      uVar5 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x34))();
      if (uVar5 <= *(uint *)(in_ECX + 0x2c)) break;
      FUN_0068d5e6(local_18);
      fVar3 = (float)*(int *)(in_ECX + 0x2c);
      local_c = *(float **)(in_ECX + 0x24);
      piVar2 = *(int **)(in_ECX + 0x1c);
      if (*(int *)(in_ECX + 0x2c) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      iVar6 = (**(code **)(*piVar2 + 0x34))();
      fVar4 = (float)iVar6;
      if (iVar6 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      local_8 = (fVar3 / fVar4) * local_10 + *(float *)(*(int *)(in_ECX + 0x24) + 8);
      fVar3 = (float)*(int *)(in_ECX + 0x28);
      if (*(int *)(in_ECX + 0x28) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_1c = (**(code **)(*piVar2 + 0x30))();
      fVar4 = (float)local_1c;
      if (local_1c < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar1 = *local_c;
      pfVar7[-1] = 100000.0;
      *pfVar7 = local_8;
      pfVar7[-2] = (fVar3 / fVar4) * local_18[0] + fVar1;
      iVar6 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x30))();
      fVar3 = (float)iVar6;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      pfVar7[-2] = (1.0 / fVar3) * 0.5 + pfVar7[-2];
      iVar6 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x34))();
      fVar3 = (float)iVar6;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *pfVar7 = (1.0 / fVar3) * 0.5 + *pfVar7;
      fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x44))(pfVar7[-2],*pfVar7);
      pfVar7[-1] = (float)fVar8;
      (**(code **)(**(int **)(in_ECX + 8) + 0x50))(pfVar7[-2],*pfVar7,pfVar7 + 1);
      param_3 = param_3 + 1;
      pfVar7 = pfVar7 + 10;
      *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
    } while (param_3 < param_2);
  }
  return *(undefined4 *)(in_ECX + 0x38);
}


