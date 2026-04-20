/*
 * Program: BF1942_r.exe
 * Function: FUN_006e507e
 * Entry: 006e507e
 * Naming: address-based
 */


void FUN_006e507e(void)

{
  int *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  if ((int *)*in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006e5093. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*in_ECX + 4))();
    return;
  }
  return;
}


