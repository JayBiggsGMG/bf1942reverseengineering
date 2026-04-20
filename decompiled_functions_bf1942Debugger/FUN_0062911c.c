/*
 * Program: BF1942_r.exe
 * Function: FUN_0062911c
 * Entry: 0062911c
 * Naming: address-based
 */


void FUN_0062911c(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *in_ECX;
  undefined1 local_c [8];
  
  *in_ECX = &PTR_FUN_00b67068;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x400;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 10;
  in_ECX[0x4e] = 0x4d;
  in_ECX[0x4f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50),"> ");
  in_ECX[0x57] = 8;
  in_ECX[0x58] = 0;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x5b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x62));
  pcVar1 = basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref;
  in_ECX[0x69] = 2;
  _vector_constructor_iterator_(in_ECX + 0x6a,0x1c,0xc,pcVar1);
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 10000;
  *(undefined1 *)(in_ECX + 0xc0) = 0;
  in_ECX[0xc1] = 0;
  *(undefined1 *)(in_ECX + 0xc2) = 0;
  *(undefined1 *)((int)in_ECX + 0x309) = 1;
  *(undefined1 *)((int)in_ECX + 0x30a) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc3));
  in_ECX[0xca] = 0;
  _vector_constructor_iterator_(in_ECX + 0xcb,0x94,10,FUN_006290de);
  in_ECX[0x23d] = in_ECX + 0xcb;
  in_ECX[0x23e] = 0;
  *(undefined1 *)(in_ECX + 0x23f) = 0;
  thunk_FUN_00489bf5();
  in_ECX[0x243] = 0;
  in_ECX[0x244] = 0;
  *(undefined1 *)(in_ECX + 0x245) = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  if ((char)param_1 == '\0') {
    FUN_00624c47(local_c,&param_1);
  }
  return;
}


