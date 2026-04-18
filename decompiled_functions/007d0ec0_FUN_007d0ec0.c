// Function: FUN_007d0ec0
// Address: 007d0ec0


int __thiscall FUN_007d0ec0(int param_1,uint param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint in_stack_00000024;
  
  iVar2 = 0;
  if ((*(int *)(param_1 + 0x54) == 0) ||
     ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) <= param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4);
  }
  if ((*(int *)(param_1 + 0x54) == 0) ||
     ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) <= in_stack_00000024)) {
    param_2 = 0;
  }
  else {
    param_2 = *(int *)(*(int *)(param_1 + 0x54) + in_stack_00000024 * 4);
  }
  if ((iVar1 != 0) && (param_2 != 0)) {
    puVar4 = *(undefined4 **)(iVar1 + 8);
    for (puVar3 = *(undefined4 **)(param_2 + 8); puVar3 != *(undefined4 **)(param_2 + 0xc);
        puVar3 = puVar3 + 1) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar3
      ;
      iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)*puVar4,
                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
      if (iVar1 == 0) {
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(this,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&stack0x00000028);
        if (iVar1 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000028);
          return iVar2;
        }
      }
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000028);
  return -1;
}


