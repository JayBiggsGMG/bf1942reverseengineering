/*
 * Program: BF1942_r.exe
 * Function: FUN_00623d84
 * Entry: 00623d84
 * Naming: address-based
 */


void FUN_00623d84(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0xc) * 4));
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    if (*(uint *)(in_ECX + 8) <= *(uint *)(in_ECX + 0xc)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    piVar1 = (int *)(in_ECX + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}


