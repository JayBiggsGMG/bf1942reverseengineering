/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1862
 * Entry: 004e1862
 * Naming: address-based
 */


void FUN_004e1862(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b35070;
  in_ECX[0x51] = &PTR_LAB_00b34d30;
  FUN_004d97ff(1);
  thunk_FUN_00498ccf();
  FUN_004e08d6();
  FUN_004e0875();
  thunk_FUN_00480254();
  FUN_004deab4();
  FUN_004deab4();
  FUN_004e0814();
  FUN_004dcfe0();
  thunk_FUN_00417ee8(in_ECX + 0x122,0x44,3,FUN_004e184e);
  FUN_004e184e();
  FUN_004e184e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xeb));
  thunk_FUN_00417ee8(in_ECX + 0xd7,0x10,2,&LAB_004e107b);
  thunk_FUN_00417ee8(in_ECX + 0xcf,0x10,2,&LAB_00405cbd);
  thunk_FUN_00417ee8(in_ECX + 199,0x10,2,&LAB_004df0c4);
  thunk_FUN_00417ee8(in_ECX + 0xbf,0x10,2,&LAB_004df0c4);
  thunk_FUN_00417ee8(in_ECX + 0xb7,0x10,2,&LAB_0040abaf);
  thunk_FUN_00417ee8(in_ECX + 0xaf,0x10,2,&LAB_004df0c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x91));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x8a));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x7e));
  thunk_FUN_0042d3e9();
  FUN_004dcfb5();
  thunk_FUN_0042d8f5();
  return;
}


