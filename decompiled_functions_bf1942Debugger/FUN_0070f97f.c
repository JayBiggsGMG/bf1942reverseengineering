/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f97f
 * Entry: 0070f97f
 * Naming: address-based
 */


void FUN_0070f97f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b6d16c;
  in_ECX[1] = &PTR_LAB_00b6d15c;
  FUN_00658451();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  if ((int *)in_ECX[9] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[9] + 4))();
  }
  FUN_00658f09();
  FUN_00658ede();
  return;
}


