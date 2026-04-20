/*
 * Program: BF1942_r.exe
 * Function: FUN_007626fa
 * Entry: 007626fa
 * Naming: address-based
 */


void FUN_007626fa(void)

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
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x41,5);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  (**(code **)(*DAT_00c549c4 + 0x18))();
  (**(code **)(**(int **)(in_ECX + 4) + 0xc))(&local_8,0,0x50);
  *local_8 = 0x3f800000;
  local_8[1] = 0x3f800000;
  local_8[2] = 0;
  local_8[3] = 0xffff8000;
  local_8[4] = 0xbf800000;
  local_8[5] = 0x3f800000;
  local_8[6] = 0;
  local_8[7] = 0xffff8000;
  local_8[8] = 0xbf800000;
  local_8[9] = 0xbf800000;
  local_8[10] = 0;
  local_8[0xb] = 0xffff8000;
  local_8[0xc] = 0x3f800000;
  local_8[0xd] = 0xbf800000;
  local_8[0xe] = 0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_8[0xf] = 0xffff8000;
  local_c = 0;
  local_8[0x10] = 0x3f800000;
  local_8[0x11] = 0x3f800000;
  local_8[0x12] = 0;
  local_8[0x13] = 0xffff8000;
  (**(code **)(**(int **)(in_ECX + 4) + 0x10))(1);
  return;
}


