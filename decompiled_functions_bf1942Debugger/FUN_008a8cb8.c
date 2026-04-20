/*
 * Program: BF1942_r.exe
 * Function: FUN_008a8cb8
 * Entry: 008a8cb8
 * Naming: address-based
 */


void FUN_008a8cb8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *in_ECX;
  float *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = *in_EDX - *in_ECX;
  local_8 = in_EDX[1] - in_ECX[1];
  if ((local_c == 0.0) || (local_8 == 0.0)) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    return;
  }
  fVar1 = param_1[1];
  local_14 = -*param_1;
  fVar2 = -(fVar1 * *param_2 + local_14 * param_2[1]);
  fVar3 = local_14 * in_ECX[1] + fVar1 * *in_ECX + fVar2;
  fVar2 = local_14 * in_EDX[1] + fVar1 * *in_EDX + fVar2;
  if (param_1[1] <= 0.0) {
    if (((param_1[1] < 0.0) && (local_10 = -(fVar3 / (fVar1 * local_c)), 0.0 <= local_10)) &&
       (local_10 < 1.0 != (local_10 == 1.0))) {
      *param_3 = *in_ECX;
      param_3[1] = in_ECX[1];
      fVar1 = local_10 * local_c + *param_3;
      goto LAB_008a8dc1;
    }
  }
  else {
    local_10 = fVar2 / (fVar1 * local_c);
    if ((0.0 <= local_10) && (local_10 < 1.0 != (local_10 == 1.0))) {
      *param_3 = *in_EDX;
      param_3[1] = in_EDX[1];
      fVar1 = *param_3 - local_10 * local_c;
LAB_008a8dc1:
      *param_3 = fVar1;
      return;
    }
  }
  if (0.0 <= *param_1) {
    if (((0.0 < *param_1) && (fVar2 = fVar2 / (local_14 * local_8), 0.0 <= fVar2)) &&
       (fVar2 < 1.0 != (fVar2 == 1.0))) {
      *param_3 = *in_EDX;
      param_3[1] = in_EDX[1];
      fVar1 = param_3[1] - fVar2 * local_8;
      goto LAB_008a8e56;
    }
  }
  else {
    fVar1 = -(fVar3 / (local_14 * local_8));
    if ((0.0 <= fVar1) && (fVar1 < 1.0 != (fVar1 == 1.0))) {
      *param_3 = *in_ECX;
      param_3[1] = in_ECX[1];
      fVar1 = fVar1 * local_8 + param_3[1];
LAB_008a8e56:
      param_3[1] = fVar1;
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"false");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_50,"AIUtils\\boxTools.cpp");
  iVar4 = FUN_006018db(3,local_50,0x1c8,local_34);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                  "Length of lineDir is ZERO");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  return;
}


