/*
 * Program: BF1942_r.exe
 * Function: FUN_00481b21
 * Entry: 00481b21
 * Naming: address-based
 */


void FUN_00481b21(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [20];
  undefined4 uStack_a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [16];
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [8];
  
  uStack_a4 = 0x481b39;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_9c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_b8,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_00477adb(local_7c);
  puStack_88 = (undefined1 *)0x481b5d;
  thunk_FUN_00474483();
  pbStack_84 = local_44;
  puStack_88 = local_c;
  uStack_8c = 0x481b70;
  thunk_FUN_0047ff12();
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x481b79;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x481b82;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x481b8b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x481b94;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x481b9d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x481ba6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return;
}


