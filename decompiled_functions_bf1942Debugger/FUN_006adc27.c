/*
 * Program: BF1942_r.exe
 * Function: FUN_006adc27
 * Entry: 006adc27
 * Naming: address-based
 */


void FUN_006adc27(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  FUN_006ad504(0);
  thunk_FUN_0047b131(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  in_ECX[0x11] = 0xffffffff;
  return;
}


