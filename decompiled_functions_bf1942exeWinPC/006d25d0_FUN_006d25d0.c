// Function: FUN_006d25d0
// Address: 006d25d0


undefined4 * __fastcall FUN_006d25d0(undefined4 *param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  
  *param_1 = &PTR_FUN_00923454;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((int)param_1 + 9) = 1;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 1;
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_1 + 9);
  iVar1 = 10;
  do {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar2);
    pbVar2 = pbVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_1 + 0x59);
  iVar1 = 10;
  do {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar2);
    pbVar2 = pbVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  *(undefined1 *)(param_1 + 0xa9) = 1;
  *(undefined1 *)((int)param_1 + 0x2a5) = 1;
  param_1[0xad] = 1;
  return param_1;
}


