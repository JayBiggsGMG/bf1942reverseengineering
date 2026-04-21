// Function: FUN_007d0af0
// Address: 007d0af0


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __thiscall
FUN_007d0af0(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 0x54) != 0) &&
      (param_3 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_3 * 4), iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 8);
    if (((iVar2 != 0) && (*(uint *)(param_1 + 8) < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))) &&
       (iVar1 = *(int *)(iVar2 + *(uint *)(param_1 + 8) * 4), iVar1 != 0)) {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (param_2,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)(iVar1 + 0x1c));
      return param_2;
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_2,(ushort *)&DAT_008d5710);
  return param_2;
}


