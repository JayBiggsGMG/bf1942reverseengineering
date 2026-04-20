/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2fb8
 * Entry: 006b2fb8
 * Naming: address-based
 */


void FUN_006b2fb8(undefined4 param_1,float param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_7)

{
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == -1.0) {
    param_2 = -999999.0;
  }
  if (param_3 == -1.0) {
    param_3 = -999999.0;
  }
  if (param_2 == 1.0) {
    param_2 = 999999.0;
  }
  if (param_3 == 1.0) {
    param_3 = 999999.0;
  }
  FUN_006b0b04();
  local_44 = param_1;
  local_3c = param_2;
  local_38 = param_3;
  local_40 = param_4;
  local_c = param_5;
  local_8 = param_6;
  local_34 = param_5;
  local_30 = param_6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_28,param_7);
  local_2c = 0xffffffff;
  FUN_006b2eb5(&local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return;
}


