/*
 * Program: BF1942_r.exe
 * Function: FUN_008e56e8
 * Entry: 008e56e8
 * Naming: address-based
 */


int FUN_008e56e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_stack_00000024;
  
  iVar1 = FUN_008e46cd(param_1);
  iVar2 = FUN_008e46cd(in_stack_00000024);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    puVar4 = *(undefined4 **)(iVar1 + 8);
    param_1 = 0;
    for (puVar3 = *(undefined4 **)(iVar2 + 8); puVar3 != *(undefined4 **)(iVar2 + 0xc);
        puVar3 = puVar3 + 1) {
      in_stack_00000024 =
           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar3;
      iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)*puVar4,
                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
      if ((iVar1 == 0) &&
         (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(in_stack_00000024,
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000028), iVar1 == 0)) goto LAB_008e5756;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
  }
  param_1 = -1;
LAB_008e5756:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000028);
  return param_1;
}


