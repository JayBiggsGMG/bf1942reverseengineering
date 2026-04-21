// Function: FUN_00427fd0
// Address: 00427fd0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00427fd0(int param_1)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (DAT_0095f8d4 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(120000);
    }
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x7c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xa4),pbVar2);
    return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0xa4);
  }
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
}


