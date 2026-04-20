/*
 * Program: BF1942_r.exe
 * Function: FUN_0042ce2a
 * Entry: 0042ce2a
 * Naming: address-based
 */


void FUN_0042ce2a(int param_1,int param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [16];
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined1 local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [8];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,param_3);
  puStack_54 = (undefined1 *)thunk_FUN_00429936(local_4c,param_1 * 0x100 + param_2);
  puStack_58 = (undefined1 *)0x42ce60;
  thunk_FUN_00428c80();
  puStack_54 = local_2c;
  puStack_58 = local_c;
  uStack_5c = 0x42ce70;
  thunk_FUN_0042c328();
  puStack_54 = (undefined1 *)0x42ce79;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  puStack_54 = (undefined1 *)0x42ce82;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


