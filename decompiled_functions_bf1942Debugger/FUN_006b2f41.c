/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2f41
 * Entry: 006b2f41
 * Naming: address-based
 */


void FUN_006b2f41(void)

{
  int in_ECX;
  
  thunk_FUN_00417ee8(in_ECX + 0x168,0x1c,2,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  thunk_FUN_004b1188();
  FUN_006b1e7e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x130));
  FUN_006b1de2();
  FUN_006b1d7a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe4));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3c));
  thunk_FUN_00482052();
  thunk_FUN_0042d3e9();
  return;
}


