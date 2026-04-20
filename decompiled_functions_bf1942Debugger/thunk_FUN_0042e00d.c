/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042e00d
 * Entry: 0040c266
 * Naming: address-based
 */


void thunk_FUN_0042e00d(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  in_ECX[2] = 0xffffffff;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *in_ECX = &PTR_LAB_00af6ad8;
  in_ECX[4] = 1;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[10] = 0;
  thunk_FUN_0042d5e5();
  thunk_FUN_0042dfdb();
  thunk_FUN_0042dfdb();
  thunk_FUN_0042c3df();
  in_ECX[0x1e] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1f] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)((int)in_ECX + 0x6d) = 0;
  *(undefined1 *)((int)in_ECX + 0x6e) = 0;
  in_ECX[0x20] = 0;
  *(undefined1 *)((int)in_ECX + 0x75) = 0;
  in_ECX[0x22] = 0x42480000;
  in_ECX[0x23] = 0x43960000;
  in_ECX[0x21] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24));
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  _vector_constructor_iterator_(in_ECX + 0x2c,0x10,2,(_func_void_ptr_void_ptr *)&LAB_00407482);
  _vector_constructor_iterator_(in_ECX + 0x34,0x10,2,(_func_void_ptr_void_ptr *)&LAB_00407482);
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  in_ECX[0x3f] = 2;
  *(undefined1 *)(in_ECX + 0x40) = 0;
  thunk_FUN_0042a31f(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x46));
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_3c,"BFMainNewRend\\game.cpp");
  iVar1 = FUN_006018db(2,abStack_3c,0xd2,abStack_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "called Game() constructor");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  uVar2 = thunk_FUN_00494ed3(0x100);
  in_ECX[0x4f] = uVar2;
  uVar2 = thunk_FUN_00494ed3(0x100);
  in_ECX[0x50] = uVar2;
  uVar2 = thunk_FUN_00494ed3(0x100);
  in_ECX[0x4e] = uVar2;
  memset((void *)in_ECX[0x4f],0,0x100);
  memset((void *)in_ECX[0x50],0,0x100);
  memset((void *)in_ECX[0x4e],0,0x100);
  return;
}


