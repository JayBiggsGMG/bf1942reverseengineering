/*
 * Program: BF1942_r.exe
 * Function: FUN_00831b6b
 * Entry: 00831b6b
 * Naming: address-based
 */


void FUN_00831b6b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,float param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = *param_3;
  in_ECX[1] = param_3[1];
  in_ECX[2] = *param_4;
  in_ECX[3] = param_4[1];
  in_ECX[4] = param_5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 5),param_1);
  in_ECX[0xc] = param_2;
  if (in_ECX[2] < *in_ECX) {
    fVar1 = *in_ECX;
    *in_ECX = in_ECX[2];
    in_ECX[2] = fVar1;
  }
  if (in_ECX[3] < in_ECX[1]) {
    fVar1 = in_ECX[1];
    in_ECX[1] = in_ECX[3];
    in_ECX[3] = fVar1;
  }
  return;
}


