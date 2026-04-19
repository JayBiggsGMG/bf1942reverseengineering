// Function: FUN_007d0a80
// Address: 007d0a80


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __thiscall
FUN_007d0a80(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x54) != 0) &&
       (param_3 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_3 * 4), iVar1 != 0)) &&
     (((*(int *)(iVar1 + 8) != 0 &&
       (param_4 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2))) &&
      (iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_4 * 4), iVar1 != 0)))) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (param_2,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)(iVar1 + 0x1c));
    return param_2;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_2,(ushort *)&DAT_008d5710);
  return param_2;
}


