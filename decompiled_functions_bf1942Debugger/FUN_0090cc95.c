/*
 * Program: BF1942_r.exe
 * Function: FUN_0090cc95
 * Entry: 0090cc95
 * Naming: address-based
 */


bool FUN_0090cc95(void)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000020;
  
  puVar1 = (undefined4 *)FUN_0090c8df();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = in_stack_00000020;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return puVar1 != (undefined4 *)0x0;
}


