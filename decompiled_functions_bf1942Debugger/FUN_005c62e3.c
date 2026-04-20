/*
 * Program: BF1942_r.exe
 * Function: FUN_005c62e3
 * Entry: 005c62e3
 * Naming: address-based
 */


void FUN_005c62e3(undefined4 param_1)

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  puStack_54 = (undefined1 *)thunk_FUN_00429936(local_4c,param_1);
  puStack_58 = (undefined1 *)0x5c6313;
  thunk_FUN_00428c80();
  puStack_54 = local_2c;
  puStack_58 = local_c;
  uStack_5c = 0x5c6326;
  thunk_FUN_0042c328();
  puStack_54 = (undefined1 *)0x5c632f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  puStack_54 = (undefined1 *)0x5c6338;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  puStack_54 = (undefined1 *)0x5c6341;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


