/*
 * Program: BF1942_r.exe
 * Function: FUN_007092d1
 * Entry: 007092d1
 * Naming: address-based
 */


void FUN_007092d1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b82cb8;
  FUN_0070838d();
  FUN_00708fa2();
  if ((int *)in_ECX[0x11] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x11] + 4))();
  }
  if ((int *)in_ECX[0x10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10] + 4))();
  }
  FUN_0070838d();
                    /* WARNING: Could not recover jumptable at 0x0070930e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  return;
}


