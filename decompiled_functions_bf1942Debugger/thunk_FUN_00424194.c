/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424194
 * Entry: 004051f0
 * Naming: address-based
 */


void thunk_FUN_00424194(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  *in_ECX = &PTR_LAB_00af4f48;
  in_ECX[1] = &PTR_LAB_00af4ff8;
  thunk_FUN_00421688();
  *in_ECX = &PTR_thunk_FUN_004240a3_00af5488;
  in_ECX[1] = &PTR_LAB_00af5474;
  in_ECX[2] = &PTR_LAB_00af5444;
  in_ECX[0xf] = 1;
  in_ECX[0x10] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x11));
  in_ECX[0x1b] = 0xffffffff;
  in_ECX[0x1c] = 0xffffffff;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1d] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1e));
  in_ECX[0x27] = 0xffffffff;
  *(undefined8 *)(in_ECX + 0x2e) = 0xc0f869f000000000;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x25] = 0;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x30] = 0xbf800000;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0xc7c34f80;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  thunk_FUN_0042417b();
  thunk_FUN_0042417b();
  thunk_FUN_0042417b();
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  thunk_FUN_0042417b();
  thunk_FUN_0042417b();
  thunk_FUN_0042417b();
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  thunk_FUN_00423873();
  in_ECX[0x60] = 0;
  *(undefined1 *)(in_ECX + 0x61) = 0;
  *(undefined1 *)((int)in_ECX + 0x185) = 0;
  *(undefined1 *)((int)in_ECX + 0x186) = 0;
  *(undefined1 *)((int)in_ECX + 0x187) = 0;
  *(undefined1 *)(in_ECX + 0x62) = 0;
  in_ECX[0x74] = 0xffffffff;
  *(undefined8 *)(in_ECX + 100) = 0xbff0000000000000;
  *(undefined8 *)(in_ECX + 0x68) = 0xbff0000000000000;
  *(undefined8 *)(in_ECX + 0x6c) = 0xbff0000000000000;
  *(undefined1 *)(in_ECX + 0x66) = 0;
  *(undefined1 *)(in_ECX + 0x6a) = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x77));
  *(undefined1 *)(in_ECX + 0x7e) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x7f));
  iVar1 = thunk_FUN_00494e6c(0x2c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004d4bb5();
  }
  in_ECX[0x60] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"BFMainNewRend\\BFPlayer.cpp");
    iStack_8 = FUN_006018db(4,abStack_40,0x70,abStack_24);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(abStack_5c,"Failed to create actionBuffer");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_8 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  thunk_FUN_004204e3(0);
  in_ECX[0x86] = 0;
  in_ECX[6] = 0xbf800000;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  return;
}


