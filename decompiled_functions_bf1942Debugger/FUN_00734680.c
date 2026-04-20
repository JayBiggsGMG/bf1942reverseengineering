/*
 * Program: BF1942_r.exe
 * Function: FUN_00734680
 * Entry: 00734680
 * Naming: address-based
 */


void FUN_00734680(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (*(char *)(in_ECX + 0x42) != '\0') {
    iVar2 = 0;
    do {
      thunk_FUN_00494f3a(*(undefined4 *)(*(int *)(in_ECX + 0x44) + 0xc + iVar2));
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < (int)(uint)*(byte *)(in_ECX + 0x42));
  }
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x44));
  FUN_00635345();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14));
  FUN_004f2ec5();
  return;
}


