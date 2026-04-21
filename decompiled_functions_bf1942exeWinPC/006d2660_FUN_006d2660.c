// Function: FUN_006d2660
// Address: 006d2660


void __fastcall FUN_006d2660(undefined4 *param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  
  *param_1 = &PTR_FUN_00923454;
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_1 + 0x9f);
  iVar1 = 10;
  do {
    pbVar2 = pbVar2 + -0x1c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_1 + 0x4f);
  iVar1 = 10;
  do {
    pbVar2 = pbVar2 + -0x1c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0069b2d0();
  return;
}


