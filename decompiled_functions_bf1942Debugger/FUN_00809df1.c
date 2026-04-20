/*
 * Program: BF1942_r.exe
 * Function: FUN_00809df1
 * Entry: 00809df1
 * Naming: address-based
 */


int FUN_00809df1(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined1 local_c [8];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  local_10 = 0;
  piVar2 = (int *)FUN_00809c33(local_c,local_2c);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return iVar1 + 0x28;
}


