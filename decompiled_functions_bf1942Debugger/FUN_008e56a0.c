/*
 * Program: BF1942_r.exe
 * Function: FUN_008e56a0
 * Entry: 008e56a0
 * Naming: address-based
 */


int FUN_008e56a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_008e46cd(param_1);
  if (iVar1 != 0) {
    iVar3 = 0;
    for (puVar4 = *(undefined4 **)(iVar1 + 8); puVar4 != *(undefined4 **)(iVar1 + 0xc);
        puVar4 = puVar4 + 1) {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)*puVar4,
                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
      if (iVar2 == 0) goto LAB_008e56d6;
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = -1;
LAB_008e56d6:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return iVar3;
}


