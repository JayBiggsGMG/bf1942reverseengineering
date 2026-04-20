/*
 * Program: BF1942_r.exe
 * Function: FUN_004e8af0
 * Entry: 004e8af0
 * Naming: address-based
 */


void FUN_004e8af0(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    uVar2 = *(int *)(in_ECX + 0x10) + -1 + *(int *)(in_ECX + 0xc);
    if (*(uint *)(in_ECX + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(in_ECX + 8);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (*(int *)(in_ECX + 4) + uVar2 * 4));
    piVar1 = (int *)(in_ECX + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}


