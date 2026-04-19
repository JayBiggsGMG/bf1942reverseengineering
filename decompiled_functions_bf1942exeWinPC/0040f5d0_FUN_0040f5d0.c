// Function: FUN_0040f5d0
// Address: 0040f5d0


int __thiscall
FUN_0040f5d0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) &&
     (iVar3 = *(int *)(param_1 + 0xc) - iVar2, iVar1 = iVar3 * -0x6db6db6d,
     (uint)((*(int *)(param_1 + 8) - iVar2) / 0x1c) < (uint)(iVar3 / 0x1c))) {
    this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 8);
    if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (this,param_2);
    }
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(param_1 + 8)
         = this + 0x1c;
    return iVar1;
  }
  iVar2 = FUN_0040f330(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return iVar2;
}


