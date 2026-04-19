// Function: FUN_00741510
// Address: 00741510


float * __thiscall
FUN_00741510(float *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            float param_3,float *param_4,float *param_5,float param_6)

{
  float fVar1;
  
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = *param_5;
  param_1[3] = param_5[1];
  param_1[4] = param_6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 5),param_2);
  param_1[0xc] = param_3;
  if (param_1[2] < *param_1) {
    fVar1 = *param_1;
    *param_1 = param_1[2];
    param_1[2] = fVar1;
  }
  if (param_1[3] < param_1[1]) {
    fVar1 = param_1[1];
    param_1[1] = param_1[3];
    param_1[3] = fVar1;
  }
  return param_1;
}


