// Function: FUN_006d0c50
// Address: 006d0c50


int __thiscall
FUN_006d0c50(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) &&
     (iVar3 = *(int *)(param_1 + 0xc) - iVar2, iVar1 = iVar3 * -0x6db6db6d,
     (uint)((*(int *)(param_1 + 8) - iVar2) / 0x1c) < (uint)(iVar3 / 0x1c))) {
    this = *(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             **)(param_1 + 8);
    if (this != (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)0x0) {
      iVar1 = std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        (this,param_2);
    }
    *(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      **)(param_1 + 8) = this + 0x1c;
    return iVar1;
  }
  iVar2 = FUN_006d0be0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return iVar2;
}


