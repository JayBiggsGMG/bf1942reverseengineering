/*
 * Program: BF1942_r.exe
 * Function: FUN_005f46c5
 * Entry: 005f46c5
 * Naming: address-based
 */


void FUN_005f46c5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5fce8;
  in_ECX[1] = &PTR_LAB_00b5fcd8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14));
  FUN_005f36b3();
  thunk_FUN_0048214e();
                    /* WARNING: Could not recover jumptable at 0x005f46f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  return;
}


