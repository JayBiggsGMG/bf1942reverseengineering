/*
 * Program: BF1942_r.exe
 * Function: FUN_006e6870
 * Entry: 006e6870
 * Naming: address-based
 */


void FUN_006e6870(undefined4 param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::_String_val<char,class_std::allocator<char>_>::_String_val<char,class_std::allocator<char>_>
            ((_String_val<char,class_std::allocator<char>_> *)in_ECX,in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (in_ECX,false);
  FUN_006e6182(param_1,param_2,param_2);
  return;
}


