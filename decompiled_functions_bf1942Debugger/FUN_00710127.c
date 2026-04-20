/*
 * Program: BF1942_r.exe
 * Function: FUN_00710127
 * Entry: 00710127
 * Naming: address-based
 */


void FUN_00710127(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b83130;
  in_ECX[2] = &PTR_LAB_00b83120;
  in_ECX[3] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12),"materialmap");
  in_ECX[0x19] = 0x100;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1a),"bf");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x21),"detailmap.tga");
  in_ECX[0x2f] = 0;
  in_ECX[0x28] = 0x3f000000;
  in_ECX[0x29] = 4;
  in_ECX[0x2a] = 4;
  in_ECX[0x2b] = 5000;
  in_ECX[0x2c] = 0x45800000;
  in_ECX[0x2d] = 0x3f19999a;
  in_ECX[0x2e] = 0x428c0000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x30),"Texture/Water");
  in_ECX[0x37] = 0x3b83126f;
  in_ECX[0x38] = 0x3c449ba6;
  in_ECX[0x39] = 0x3c23d70a;
  in_ECX[0x3a] = 0x40a00000;
  in_ECX[0x3b] = 0x40800000;
  *(undefined1 *)(in_ECX + 0x3c) = 1;
  in_ECX[0x3d] = 0x43fa0000;
  in_ECX[0x3e] = 0;
  return;
}


