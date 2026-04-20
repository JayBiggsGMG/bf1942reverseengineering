/*
 * Program: BF1942_r.exe
 * Function: FUN_008079df
 * Entry: 008079df
 * Naming: address-based
 */


undefined4 FUN_008079df(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  piVar1 = (int *)**(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 8)) {
    do {
      this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              ((int)piVar1 + 0x28);
      if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        thunk_FUN_00494f3a(this);
      }
      piVar1 = (int *)FUN_0080709f(local_4,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 8));
  }
  FUN_008074ec();
  return 1;
}


