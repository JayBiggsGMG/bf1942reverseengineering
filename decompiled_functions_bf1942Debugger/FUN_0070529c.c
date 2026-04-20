/*
 * Program: BF1942_r.exe
 * Function: FUN_0070529c
 * Entry: 0070529c
 * Naming: address-based
 */


void FUN_0070529c(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x007052af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  return;
}


