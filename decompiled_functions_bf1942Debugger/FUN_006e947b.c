/*
 * Program: BF1942_r.exe
 * Function: FUN_006e947b
 * Entry: 006e947b
 * Naming: address-based
 */


void FUN_006e947b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f2e0;
  (**(code **)(*(int *)in_ECX[2] + 4))();
  FUN_006e9299();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 5));
  if ((int *)in_ECX[4] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[4] + 4))();
  }
  if ((int *)in_ECX[3] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006e94bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[3] + 4))();
    return;
  }
  return;
}


