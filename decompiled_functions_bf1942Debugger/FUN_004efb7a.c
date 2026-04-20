/*
 * Program: BF1942_r.exe
 * Function: FUN_004efb7a
 * Entry: 004efb7a
 * Naming: address-based
 */


void FUN_004efb7a(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int in_EDX;
  int iStack00000028;
  
  iStack00000028 = in_EDX;
  if (in_EDX < in_ECX) {
    do {
      in_ECX = (in_ECX + -1) / 2;
      iVar1 = in_ECX * 0x20 + param_1;
      cVar2 = FUN_004ee9e7(iVar1,&stack0x00000008);
      if (cVar2 == '\0') break;
      FUN_004efa95(iVar1);
    } while (iStack00000028 < in_ECX);
  }
  FUN_004efa95(&stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


