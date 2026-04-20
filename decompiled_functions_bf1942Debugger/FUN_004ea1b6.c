/*
 * Program: BF1942_r.exe
 * Function: FUN_004ea1b6
 * Entry: 004ea1b6
 * Naming: address-based
 */


void FUN_004ea1b6(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  thunk_FUN_0042e00d();
  in_ECX[0x51] = &PTR_LAB_00b35d20;
  in_ECX[0x51] = &PTR_LAB_00b35f68;
  *in_ECX = &PTR_LAB_00b36038;
  in_ECX[0x52] = 1;
  in_ECX[0x53] = 4;
  in_ECX[0x54] = 4;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0x38e7;
  FUN_004e9d9c();
  FUN_00520540();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x68));
  in_ECX[0x71] = 0xffffffff;
  in_ECX[0x72] = 0xffffffff;
  in_ECX[0x6f] = 0x40000000;
  *(undefined1 *)(in_ECX + 0x73) = 0;
  *(undefined1 *)((int)in_ECX + 0x1cd) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x74),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x7b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x82));
  *(undefined1 *)(in_ECX + 0x89) = 0;
  in_ECX[0x8a] = 0x42480000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x8b));
  *(undefined1 *)(in_ECX + 0x92) = 0;
  FUN_00520693();
  *(undefined1 *)((int)in_ECX + 0x265) = 0;
  *(undefined1 *)((int)in_ECX + 0x266) = 0;
  *(undefined1 *)((int)in_ECX + 0x267) = 0;
  *(undefined1 *)(in_ECX + 0x9a) = 0;
  *(undefined1 *)((int)in_ECX + 0x269) = 0;
  in_ECX[0x9b] = 0xbf800000;
  thunk_FUN_0042aa27();
  in_ECX[0xad] = 0;
  in_ECX[0xac] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xae));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb5));
  FUN_0050c6ed();
  FUN_004eee0a();
  iVar1 = thunk_FUN_00494e6c(8);
  if (iVar1 == 0) {
    DAT_00c27e08 = 0;
  }
  else {
    DAT_00c27e08 = FUN_0052043b();
  }
  return;
}


