// Function: FUN_006ca840
// Address: 006ca840


int FUN_006ca840(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  uint local_34;
  undefined1 local_30 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_34 = local_34 & 0xffffff00;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,param_1);
  local_c = *(undefined4 *)(param_1 + 0x1c);
  local_4 = local_34;
  local_8 = 0;
  piVar2 = (int *)FUN_006ca3d0(local_30,local_28);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return iVar1 + 0x2c;
}


