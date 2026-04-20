/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4d92
 * Entry: 006e4d92
 * Naming: address-based
 */


void FUN_006e4d92(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7ede4;
  in_ECX[1] = &PTR_LAB_00b7edac;
  FUN_006e4737();
  (**(code **)(*(int *)in_ECX[0x10] + 4))();
                    /* WARNING: Could not recover jumptable at 0x006e4db3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7));
  return;
}


