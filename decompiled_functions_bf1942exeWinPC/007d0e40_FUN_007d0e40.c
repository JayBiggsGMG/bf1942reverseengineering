// Function: FUN_007d0e40
// Address: 007d0e40


int __thiscall FUN_007d0e40(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((*(int *)(param_1 + 0x54) != 0) &&
      (param_2 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4), iVar1 != 0)) {
    puVar4 = *(undefined4 **)(iVar1 + 8);
    iVar3 = 0;
    if (puVar4 != *(undefined4 **)(iVar1 + 0xc)) {
      do {
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)*puVar4,
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008);
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008);
          return iVar3;
        }
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 1;
      } while (puVar4 != *(undefined4 **)(iVar1 + 0xc));
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return -1;
}


