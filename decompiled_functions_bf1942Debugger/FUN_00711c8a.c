/*
 * Program: BF1942_r.exe
 * Function: FUN_00711c8a
 * Entry: 00711c8a
 * Naming: address-based
 */


void FUN_00711c8a(void)

{
  int *in_ECX;
  
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x31] = 0;
  thunk_FUN_0042af41();
  thunk_FUN_0042af41();
  thunk_FUN_0042af41();
  thunk_FUN_0042af41();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x72),"texture/layer1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x79),"texture/layer2");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x80),"texture/normalmap");
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x26] = 0x3f800000;
  in_ECX[0x27] = 0x3f800000;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x1a] = 0x3f800000;
  (**(code **)(*in_ECX + 0x98))(1);
  FUN_007103bf();
  return;
}


