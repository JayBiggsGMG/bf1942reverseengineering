/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490e35
 * Entry: 004091c9
 * Naming: address-based
 */


void thunk_FUN_00490e35(undefined4 param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [16];
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 auStack_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  undefined1 auStack_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  undefined1 auStack_c [8];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  puStack_54 = (undefined1 *)thunk_FUN_00429936(auStack_4c,param_1);
  puStack_58 = (undefined1 *)0x490e65;
  thunk_FUN_00428c80();
  puStack_54 = auStack_2c;
  puStack_58 = auStack_c;
  uStack_5c = 0x490e74;
  thunk_FUN_0042c328();
  puStack_54 = (undefined1 *)0x490e7d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  puStack_54 = (undefined1 *)0x490e86;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  puStack_54 = (undefined1 *)0x490e8f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


