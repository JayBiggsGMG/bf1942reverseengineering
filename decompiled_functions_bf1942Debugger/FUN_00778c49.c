/*
 * Program: BF1942_r.exe
 * Function: FUN_00778c49
 * Entry: 00778c49
 * Naming: address-based
 */


void FUN_00778c49(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(DAT_00c1de90 + 0x260) != '\0') {
    FUN_008e8c9b();
    if (*(char *)(in_ECX + 0x308) == '\0') {
      uVar2 = FUN_00775ea9();
      FUN_00778a66(uVar2);
    }
    iVar1 = *(int *)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x310) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy")
    ;
    uVar2 = FUN_004be12c(local_20);
    *(undefined4 *)(in_ECX + 800) = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


