/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5c75
 * Entry: 006a5c75
 * Naming: address-based
 */


undefined1 FUN_006a5c75(void)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  undefined1 uVar3;
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x94),"");
  if (!bVar1) {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x94));
    if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_006a5ca4;
    }
  }
  uVar3 = 1;
LAB_006a5ca4:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar3;
}


