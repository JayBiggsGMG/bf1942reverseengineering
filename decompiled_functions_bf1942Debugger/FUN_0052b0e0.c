/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b0e0
 * Entry: 0052b0e0
 * Naming: address-based
 */


void FUN_0052b0e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b3bf50;
  in_ECX[1] = &PTR_LAB_00b3bf40;
  FUN_0052b0ab();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 9));
                    /* WARNING: Could not recover jumptable at 0x0052b105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  return;
}


