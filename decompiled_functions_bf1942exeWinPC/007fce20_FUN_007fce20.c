// Function: FUN_007fce20
// Address: 007fce20


int FUN_007fce20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_2c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6;
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,param_1);
  local_8 = param_1[0x1c];
  local_7 = param_1[0x1d];
  local_6 = param_1[0x1e];
  local_4 = 0;
  piVar2 = (int *)FUN_007fcbb0(local_2c,local_24);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return iVar1 + 0x2c;
}


