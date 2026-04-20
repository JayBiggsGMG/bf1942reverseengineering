/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf4d7
 * Entry: 005bf4d7
 * Naming: address-based
 */


void FUN_005bf4d7(undefined4 param_1)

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
  puStack_54 = (undefined1 *)FUN_004befbf(local_4c,param_1);
  puStack_58 = (undefined1 *)0x5bf507;
  FUN_005bdfad();
  puStack_54 = local_2c;
  puStack_58 = local_c;
  uStack_5c = 0x5bf51a;
  FUN_0056766a();
  puStack_54 = (undefined1 *)0x5bf523;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  puStack_54 = (undefined1 *)0x5bf52c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  puStack_54 = (undefined1 *)0x5bf535;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


