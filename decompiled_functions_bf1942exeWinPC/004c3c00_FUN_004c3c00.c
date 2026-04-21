// Function: FUN_004c3c00
// Address: 004c3c00


int __thiscall
FUN_004c3c00(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  pbVar1 = param_2;
  iVar3 = *(int *)(param_1 + 4);
  if ((iVar3 != 0) &&
     (iVar4 = *(int *)(param_1 + 0xc) - iVar3, iVar2 = iVar4 * 0x66666667,
     (uint)((*(int *)(param_1 + 8) - iVar3) / 0x28) < (uint)(iVar4 / 0x28))) {
    this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 8);
    if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_2);
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(pbVar1 + 0x1c);
      iVar2 = *(int *)(pbVar1 + 0x20);
      *(int *)(this + 0x20) = iVar2;
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(pbVar1 + 0x24);
    }
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(param_1 + 8)
         = this + 0x28;
    return iVar2;
  }
  iVar3 = FUN_004c3a90(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return iVar3;
}


