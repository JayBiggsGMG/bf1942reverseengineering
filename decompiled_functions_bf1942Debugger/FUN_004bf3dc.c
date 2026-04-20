/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf3dc
 * Entry: 004bf3dc
 * Naming: address-based
 */


void FUN_004bf3dc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined1 *puVar1;
  undefined1 local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = param_2;
  FUN_004bee37(&local_c);
  puVar1 = local_2c;
  FUN_004bedc6(param_1);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_004bf348(puVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,param_3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return;
}


