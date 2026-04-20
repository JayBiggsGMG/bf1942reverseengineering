/*
 * Program: BF1942_r.exe
 * Function: FUN_0077314d
 * Entry: 0077314d
 * Naming: address-based
 */


void FUN_0077314d(int *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 in_EDX;
  
  iVar1 = *param_1;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  (**(code **)(iVar1 + 0x54))(in_EDX,pcVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_2);
  return;
}


