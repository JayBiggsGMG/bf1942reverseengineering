// Function: FUN_005aaa40
// Address: 005aaa40


int FUN_005aaa40(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_d0 [8];
  undefined4 local_c8 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [92];
  undefined1 local_60 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [92];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  local_c8[0] = *param_1;
  FUN_005a8ef0(local_60);
  piVar2 = (int *)FUN_005aa500(local_d0,local_c8);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return iVar1 + 0x18;
}


