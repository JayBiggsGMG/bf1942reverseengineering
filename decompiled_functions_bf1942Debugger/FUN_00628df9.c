/*
 * Program: BF1942_r.exe
 * Function: FUN_00628df9
 * Entry: 00628df9
 * Naming: address-based
 */


void FUN_00628df9(void)

{
  undefined4 *in_ECX;
  undefined1 local_8 [4];
  
  *in_ECX = &PTR_FUN_00b67068;
  FUN_00625338(local_8);
  thunk_FUN_00484a3d();
  thunk_FUN_00417ee8(in_ECX + 0xcb,0x94,10,FUN_00628dc3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc3));
  thunk_FUN_00417ee8(in_ECX + 0x6a,0x1c,0xc,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x62));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x5b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50));
  FUN_00623df9();
  FUN_00623df9();
  *in_ECX = &PTR_LAB_00b664a0;
  return;
}


