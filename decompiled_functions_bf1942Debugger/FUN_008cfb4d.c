/*
 * Program: BF1942_r.exe
 * Function: FUN_008cfb4d
 * Entry: 008cfb4d
 * Naming: address-based
 */


undefined4 FUN_008cfb4d(float *param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  float *pfVar11;
  int in_ECX;
  float in_EDX;
  float fVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [40];
  float local_2c [4];
  float local_1c [3];
  float *local_10;
  float local_c;
  float *local_8;
  
  local_2c[3] = in_EDX;
  pfVar11 = (float *)FUN_0071c423((int)in_EDX + 0x24);
  local_1c[0] = *pfVar11;
  local_1c[1] = pfVar11[1];
  local_1c[2] = pfVar11[2];
  fVar14 = (float10)thunk_FUN_004273e3(local_1c[0] * local_1c[0] +
                                       local_1c[1] * local_1c[1] + local_1c[2] * local_1c[2]);
  if ((float10)0.001 <= fVar14) {
    fVar14 = (float10)1 / fVar14;
    local_1c[0] = (float)((float10)local_1c[0] * fVar14);
    local_1c[1] = (float)((float10)local_1c[1] * fVar14);
    local_1c[2] = (float)((float10)local_1c[2] * fVar14);
    local_2c[0] = 0.0;
    local_2c[1] = 0.0;
    local_2c[2] = 0.0;
    fVar14 = (float10)thunk_FUN_004273cc(local_1c[0]);
    local_10 = (float *)(float)fVar14;
    fVar15 = (float10)thunk_FUN_004273cc(local_1c[1]);
    fVar14 = (float10)(float)local_10;
    if (fVar15 <= fVar14) {
      local_8 = (float *)0x1;
    }
    else {
      local_8 = (float *)0x0;
    }
    local_8 = (float *)(uint)(fVar15 <= fVar14);
    fVar12 = (float)(uint)(fVar14 < fVar15);
    fVar14 = (float10)thunk_FUN_004273cc(local_1c[(int)fVar12]);
    local_10 = (float *)(float)fVar14;
    fVar14 = (float10)thunk_FUN_004273cc(local_1c[2]);
    if (fVar14 <= (float10)(float)local_10) {
      local_c = 2.8026e-45;
    }
    else {
      local_c = fVar12;
      fVar12 = 2.8026e-45;
    }
    local_2c[(int)fVar12] = 0.0;
    iVar2 = (int)local_8 * 4 + 0x24;
    pfVar11 = (float *)(iVar2 + in_ECX);
    fVar12 = *pfVar11;
    local_10 = (float *)(iVar2 + (int)local_2c[3]);
    iVar2 = (int)local_c * 4 + 0x24;
    pfVar1 = (float *)(iVar2 + (int)local_2c[3]);
    fVar5 = *pfVar1;
    pfVar13 = (float *)(iVar2 + in_ECX);
    fVar6 = *local_10;
    fVar7 = *pfVar13;
    pfVar3 = local_2c + (int)local_8;
    fVar8 = *(float *)(in_ECX + 0x30);
    fVar9 = *(float *)((int)local_2c[3] + 0x30);
    pfVar4 = local_2c + (int)local_c;
    *pfVar3 = -fVar8 * *pfVar1 - -fVar9 * *pfVar13;
    *pfVar4 = -fVar9 * *pfVar11 - -fVar8 * *local_10;
    fVar12 = 1.0 / (fVar12 * fVar5 - fVar6 * fVar7);
    *pfVar3 = fVar12 * *pfVar3;
    *pfVar4 = fVar12 * *pfVar4;
    cVar10 = FUN_008cf8e5(local_1c,&local_c,&local_8);
    if ((((cVar10 != '\0') &&
         (cVar10 = FUN_008cf8e5(local_1c,local_2c + 3,&local_10), cVar10 != '\0')) &&
        (local_c <= (float)local_10)) && (local_2c[3] <= (float)local_8)) {
      if (local_c < local_2c[3]) {
        local_c = local_2c[3];
      }
      if ((float)local_10 < (float)local_8) {
        local_8 = local_10;
      }
      if (local_c < (float)local_8 == (local_c == (float)local_8)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"startParam1 <= endParam1");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,"AIPathFinding\\LocalMap.cpp");
        FUN_006018db(3,local_70,0x28b,local_54);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      }
      *param_1 = local_1c[0] * local_c + local_2c[0];
      param_1[1] = local_1c[1] * local_c + local_2c[1];
      param_1[2] = local_1c[2] * local_c + local_2c[2];
      *param_2 = local_1c[0] * (float)local_8 + local_2c[0];
      param_2[1] = local_1c[1] * (float)local_8 + local_2c[1];
      param_2[2] = local_1c[2] * (float)local_8 + local_2c[2];
      return 1;
    }
  }
  return 0;
}


