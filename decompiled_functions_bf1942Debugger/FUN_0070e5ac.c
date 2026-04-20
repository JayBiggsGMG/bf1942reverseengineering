/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e5ac
 * Entry: 0070e5ac
 * Naming: address-based
 */


void FUN_0070e5ac(void)

{
  int *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  if ((int *)*in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0070e5c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*in_ECX + 4))();
    return;
  }
  return;
}


