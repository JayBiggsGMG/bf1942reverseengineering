// Function: FUN_005d0a80
// Address: 005d0a80


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_005d0a80(int param_1)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_009a9460 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_009034cc);
      goto LAB_005d0ac1;
    }
  }
  piVar2 = (int *)0x0;
LAB_005d0ac1:
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar2 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xa4),pbVar3);
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0xa4);
}


