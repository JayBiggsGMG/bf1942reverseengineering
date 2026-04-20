/*
 * Program: BF1942_r.exe
 * Function: FUN_006b28a4
 * Entry: 006b28a4
 * Naming: address-based
 */


void FUN_006b28a4(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 != *(undefined4 **)(in_ECX + 8)) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar2
      ;
      iVar1 = *(int *)(this + 0x1c);
      if (iVar1 != 0) {
        FUN_00734680();
        thunk_FUN_00494f3a(iVar1);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      thunk_FUN_00494f3a(this);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 8));
  }
  FUN_006b1ce4();
  return;
}


