/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf38d
 * Entry: 004bf38d
 * Naming: address-based
 */


void FUN_004bf38d(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined1 *puVar1;
  undefined1 local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_3;
  FUN_004bee1a(&local_c);
  puVar1 = local_2c;
  FUN_004bedc6(param_1);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_004bf348(puVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,param_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return;
}


