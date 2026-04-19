// Function: FUN_006ddf50
// Address: 006ddf50


undefined4 * __fastcall FUN_006ddf50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00924930;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 1;
  param_1[6] = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 8));
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return param_1;
}


