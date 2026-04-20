/*
 * Program: BF1942_r.exe
 * Function: FUN_00573ccc
 * Entry: 00573ccc
 * Naming: address-based
 */


void FUN_00573ccc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  FUN_005e1500();
  in_ECX[0x80] = &PTR_LAB_00b49e78;
  in_ECX[0x80] = &PTR_LAB_00b4ae24;
  *in_ECX = &PTR_LAB_00b4ad48;
  in_ECX[1] = &PTR_LAB_00b4ad34;
  in_ECX[0x79] = &PTR_LAB_00b4ad10;
  in_ECX[0x81] = 1;
  in_ECX[0x82] = 0xbf666666;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0;
  puVar2 = in_ECX + 0x95;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x93] = 0x43fa0000;
  in_ECX[0x8c] = 0x3f800000;
  in_ECX[0x94] = 0x3ee66666;
  _vector_constructor_iterator_(puVar2,0xc,3,thunk_FUN_00431d84);
  in_ECX[0xcd] = 0;
  in_ECX[0xce] = 0xffffffff;
  in_ECX[0xcf] = 0xffffffff;
  in_ECX[0xd0] = 0xffffffff;
  in_ECX[0xd1] = 0xffffffff;
  in_ECX[0xd4] = 0xffffffff;
  FUN_0056b4e4(0);
  FUN_0056b48f(0);
  in_ECX[0xe4] = 0x3dcccccd;
  in_ECX[0xe5] = 0x3dcccccd;
  in_ECX[0xe2] = 0xffffffff;
  in_ECX[0xe6] = 0x3dcccccd;
  in_ECX[0xe3] = 0xc;
  in_ECX[0xe9] = 0x40400000;
  in_ECX[0xe7] = 0x3f800000;
  in_ECX[0xea] = 0x40000000;
  in_ECX[0xeb] = 0x40a00000;
  in_ECX[0xe8] = 0x3f800000;
  in_ECX[0xec] = 0x3ecccccd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xed));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xf4));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xfb));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x102));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x109));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x110));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x117));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x11e));
  in_ECX[0xa0] = 0xffffffff;
  in_ECX[0xa1] = 0xffffffff;
  in_ECX[0xa2] = 0xffffffff;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  iVar3 = 3;
  do {
    *puVar2 = 0;
    puVar1 = puVar2 + 2;
    puVar2[1] = 0;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
    *puVar1 = 0;
  } while (iVar3 != 0);
  return;
}


