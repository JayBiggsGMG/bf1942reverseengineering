/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff0e4
 * Entry: 007ff0e4
 * Naming: address-based
 */


void FUN_007ff0e4(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    do {
      if (*(undefined4 **)(iVar1 + *in_ECX) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar1 + *in_ECX))(1);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 < 0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x007ff10b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7));
  return;
}


