/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea41a
 * Entry: 006ea41a
 * Naming: address-based
 */


void FUN_006ea41a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f454;
  FUN_006ea1e9();
  (**(code **)(*(int *)in_ECX[2] + 4))();
                    /* WARNING: Could not recover jumptable at 0x006ea437. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  return;
}


