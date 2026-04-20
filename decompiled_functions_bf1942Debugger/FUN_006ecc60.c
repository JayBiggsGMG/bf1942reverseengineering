/*
 * Program: BF1942_r.exe
 * Function: FUN_006ecc60
 * Entry: 006ecc60
 * Naming: address-based
 */


void FUN_006ecc60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f5f0;
  FUN_006ea1e9();
  (**(code **)(*(int *)in_ECX[0x13] + 4))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x15));
  FUN_006ec476();
  FUN_006ec476();
  FUN_004dd382();
  FUN_006ec4df();
  return;
}


