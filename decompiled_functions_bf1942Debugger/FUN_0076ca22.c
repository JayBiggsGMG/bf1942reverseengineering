/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ca22
 * Entry: 0076ca22
 * Naming: address-based
 */


void FUN_0076ca22(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b8a510;
  FUN_0076ba78();
  FUN_0076ac10();
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  (**(code **)(*DAT_00c4d2b0 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x27));
  FUN_0076ba5d();
  FUN_00748680();
  FUN_00746e3e();
  thunk_FUN_00417ee8(in_ECX + 10,0xc,2,&LAB_0076be53);
  FUN_004dd382();
  FUN_0076c9ed();
  return;
}


