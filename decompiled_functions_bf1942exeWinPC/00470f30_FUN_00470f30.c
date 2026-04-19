// Function: FUN_00470f30
// Address: 00470f30


int FUN_00470f30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  char **local_18 [5];
  uint local_4;
  
  FUN_00470e20(local_1c,param_1,0,param_2);
  if (local_4 < 0x10) {
    local_18[0] = (char **)local_18;
  }
  iVar1 = atoi((char *)local_18[0]);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return iVar1;
}


