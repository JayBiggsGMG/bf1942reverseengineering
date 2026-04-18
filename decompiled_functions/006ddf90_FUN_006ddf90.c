// Function: FUN_006ddf90
// Address: 006ddf90


undefined4 * __thiscall FUN_006ddf90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00924930;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 8));
  FUN_0069b2d0();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


