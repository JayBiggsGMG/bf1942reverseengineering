// Function: FUN_0073ea60
// Address: 0073ea60


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0073ea60(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0072d980(param_3);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"No zone by that name found");
    return param_2;
  }
  if (*(int *)(param_1 + 0x170) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 2;
  }
  FUN_00723ee0(iVar2 + 1,0);
  *(int *)(*(int *)(param_1 + 0x170) + iVar2 * 4) = iVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(iVar1 + 0x14));
  return param_2;
}


