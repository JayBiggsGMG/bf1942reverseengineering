/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423edb
 * Entry: 004031a2
 * Naming: address-based
 */


void thunk_FUN_00423edb(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x60];
  *in_ECX = &PTR_thunk_FUN_004240a3_00af5488;
  in_ECX[1] = &PTR_LAB_00af5474;
  in_ECX[2] = &PTR_LAB_00af5444;
  if (iVar1 != 0) {
    FUN_004d4bfa();
    thunk_FUN_00494f3a(iVar1);
    in_ECX[0x60] = 0;
  }
  iVar1 = in_ECX[0x6e];
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    in_ECX[0x6e] = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x7f));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x77));
  thunk_FUN_004231f4();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x11));
  *in_ECX = &PTR_LAB_00af4f48;
  return;
}


