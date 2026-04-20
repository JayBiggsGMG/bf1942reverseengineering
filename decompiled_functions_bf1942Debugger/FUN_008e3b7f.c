/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3b7f
 * Entry: 008e3b7f
 * Naming: address-based
 */


void FUN_008e3b7f(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x1c));
                    /* WARNING: Could not recover jumptable at 0x008e3b8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


