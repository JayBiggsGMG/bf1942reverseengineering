/*
 * Program: BF1942_r.exe
 * Function: FUN_008a726f
 * Entry: 008a726f
 * Naming: address-based
 */


void FUN_008a726f(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  int *piVar2;
  undefined4 *puVar3;
  
  for (piVar2 = *(int **)(in_ECX + 8); piVar2 != *(int **)(in_ECX + 0xc); piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_008a678d();
      thunk_FUN_00494f3a(iVar1);
    }
  }
  for (piVar2 = *(int **)(in_ECX + 0x18); piVar2 != *(int **)(in_ECX + 0x1c); piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_008a006d();
      thunk_FUN_00494f3a(iVar1);
    }
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 0x28); puVar3 != *(undefined4 **)(in_ECX + 0x2c);
      puVar3 = puVar3 + 1) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar3;
    if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      thunk_FUN_00494f3a(this);
    }
  }
  return;
}


