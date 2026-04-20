/*
 * Program: BF1942_r.exe
 * Function: FUN_00712862
 * Entry: 00712862
 * Naming: address-based
 */


int FUN_00712862(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_a0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [56];
  undefined1 local_c [8];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,param_1);
  FUN_007128c8(local_a0);
  piVar2 = (int *)FUN_00712906(local_c,local_64);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  return iVar1 + 0x28;
}


