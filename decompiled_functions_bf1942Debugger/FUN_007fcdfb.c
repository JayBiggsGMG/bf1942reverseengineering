/*
 * Program: BF1942_r.exe
 * Function: FUN_007fcdfb
 * Entry: 007fcdfb
 * Naming: address-based
 */


undefined4 FUN_007fcdfb(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar2;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  piVar2 = (int *)**(int **)(in_ECX + 8);
  if (piVar2 != *(int **)(in_ECX + 8)) {
    do {
      if (*(int *)((int)piVar2 + 0x28) != 0) {
        iVar1 = *(int *)(*(int *)((int)piVar2 + 0x28) + 0x1c);
        if (iVar1 != 0) {
          FUN_007ff0e4();
          thunk_FUN_00494f3a(iVar1);
        }
        this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                ((int)piVar2 + 0x28);
        if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
          thunk_FUN_00494f3a(this);
        }
      }
      piVar2 = (int *)FUN_007fc597(auStack_4,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 8));
  }
  FUN_007fcac2();
  return 1;
}


