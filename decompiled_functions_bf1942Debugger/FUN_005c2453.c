/*
 * Program: BF1942_r.exe
 * Function: FUN_005c2453
 * Entry: 005c2453
 * Naming: address-based
 */


void FUN_005c2453(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  in_ECX[0x80] = &PTR_LAB_00b59078;
  in_ECX[0x80] = &PTR_LAB_00b59748;
  *in_ECX = &PTR_LAB_00b596b0;
  in_ECX[1] = &PTR_LAB_00b596a0;
  in_ECX[0x79] = &PTR_LAB_00b5967c;
  in_ECX[0x81] = 1;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0x3f800000;
  in_ECX[0x8f] = 0x497423f0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  *(undefined1 *)((int)in_ECX + 0x241) = 0;
  *(undefined1 *)((int)in_ECX + 0x242) = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0xffffffff;
  in_ECX[0x96] = 0xffffffff;
  in_ECX[0x95] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x99),"");
  in_ECX[0xa0] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xa1),"");
  in_ECX[0xa8] = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 0;
  in_ECX[0xaa] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xab),"hk.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb2),"");
  in_ECX[0xb9] = 0;
  in_ECX[0xba] = 0;
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0x14;
  in_ECX[0xbd] = 0x2f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xbe),"Minimap/minimap_icon_common_16x16.tga");
  in_ECX[0xc5] = 0x10;
  *(undefined1 *)(in_ECX + 0xc6) = 0;
  *(undefined1 *)((int)in_ECX + 0x319) = 0;
  *(undefined1 *)((int)in_ECX + 0x31a) = 0;
  thunk_FUN_0047b131(0);
  in_ECX[0xcb] = 0x42c80000;
  in_ECX[0xdc] = 0xffffffff;
  in_ECX[0xcc] = 0x42c80000;
  in_ECX[0xcd] = 0x42c80000;
  *(undefined1 *)(in_ECX + 0xdb) = 0;
  in_ECX[0xce] = 0;
  in_ECX[0xcf] = 0;
  in_ECX[0xd0] = 0;
  in_ECX[0xd6] = 0xbf800000;
  in_ECX[0xd8] = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 0x3f800000;
  in_ECX[0xdd] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xdf] = 0;
  in_ECX[0xe0] = 0xbf800000;
  return;
}


