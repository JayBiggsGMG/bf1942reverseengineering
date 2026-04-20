/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c687
 * Entry: 0064c687
 * Naming: address-based
 */


void FUN_0064c687(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b6a9d8;
  FUN_0064c589(in_ECX);
  (**(code **)(*(int *)in_ECX[3] + 4))();
                    /* WARNING: Could not recover jumptable at 0x0064c6a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  return;
}


