/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee9aa
 * Entry: 005ee9aa
 * Naming: address-based
 */


void FUN_005ee9aa(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    iVar1 = **(int **)(in_ECX + 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    (**(code **)(iVar1 + 0x1c))();
  }
  uStack_c = 0x5ee9d4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


