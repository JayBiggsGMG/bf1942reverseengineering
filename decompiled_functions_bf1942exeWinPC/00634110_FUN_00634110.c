// Function: FUN_00634110
// Address: 00634110


int FUN_00634110(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_44 [8];
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [44];
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  FUN_006333b0(local_3c);
  piVar2 = (int *)FUN_00633cf0(local_44,local_2c);
  iVar1 = *piVar2;
  FUN_00633020();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  FUN_00633020();
  return iVar1 + 0x28;
}


