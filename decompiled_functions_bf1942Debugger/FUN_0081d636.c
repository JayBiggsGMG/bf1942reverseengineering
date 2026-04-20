/*
 * Program: BF1942_r.exe
 * Function: FUN_0081d636
 * Entry: 0081d636
 * Naming: address-based
 */


void FUN_0081d636(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [16];
  undefined4 uStack_64;
  undefined1 *puStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  undefined1 local_c [8];
  
  iVar1 = thunk_FUN_004284dc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,param_1);
  thunk_FUN_00482078(iVar1 + 1);
  puStack_60 = (undefined1 *)0x81d672;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  puStack_60 = (undefined1 *)0x81d681;
  local_10 = iVar1;
  thunk_FUN_00428c5d();
  puStack_60 = local_c;
  uStack_64 = 0x81d691;
  FUN_006b1548();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


