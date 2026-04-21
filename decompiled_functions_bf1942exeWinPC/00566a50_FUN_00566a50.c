// Function: FUN_00566a50
// Address: 00566a50


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00566a50(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            uint param_3)

{
  int iVar1;
  
  if (((-1 < (int)param_3) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) &&
     (param_3 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)(iVar1 + param_3 * 4));
    return param_2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2);
  return param_2;
}


