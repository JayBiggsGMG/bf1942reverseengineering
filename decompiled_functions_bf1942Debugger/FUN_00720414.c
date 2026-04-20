/*
 * Program: BF1942_r.exe
 * Function: FUN_00720414
 * Entry: 00720414
 * Naming: address-based
 */


void FUN_00720414(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,DAT_00bfe5d0,param_1);
  thunk_FUN_0049d050(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x180) = 0x14;
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x17c) = param_1;
  return;
}


