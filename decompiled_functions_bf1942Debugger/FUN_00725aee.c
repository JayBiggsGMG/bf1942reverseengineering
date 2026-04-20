/*
 * Program: BF1942_r.exe
 * Function: FUN_00725aee
 * Entry: 00725aee
 * Naming: address-based
 */


void FUN_00725aee(void)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_30,0,0,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x41,4);
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  (**(code **)(*DAT_00c549c4 + 0x18))();
  (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(&local_8,0,0x40);
  *local_8 = 0xbf800000;
  local_8[1] = 0;
  local_8[2] = 0;
  local_8[3] = 0xff00ff00;
  local_8[4] = 0x3f800000;
  local_8[5] = 0;
  local_8[6] = 0;
  local_8[7] = 0xff00ff00;
  local_8[8] = 0;
  local_8[9] = 0xbf800000;
  local_8[10] = 0;
  local_14 = 0;
  local_8[0xb] = 0xff00ff00;
  local_10 = 0x3f800000;
  local_c = 0;
  local_8[0xc] = 0;
  local_8[0xd] = 0x3f800000;
  local_8[0xe] = 0;
  local_8[0xf] = 0xff00ff00;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(1);
  return;
}


