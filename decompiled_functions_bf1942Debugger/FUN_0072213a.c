/*
 * Program: BF1942_r.exe
 * Function: FUN_0072213a
 * Entry: 0072213a
 * Naming: address-based
 */


void FUN_0072213a(void)

{
  int in_ECX;
  
  FUN_00721d76();
  if (*(int **)(in_ECX + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x174) + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x6c));
  FUN_00721ce6();
  thunk_FUN_0042d3e9();
  FUN_00721998();
  return;
}


