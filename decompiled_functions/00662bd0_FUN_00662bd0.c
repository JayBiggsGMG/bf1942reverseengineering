// Function: FUN_00662bd0
// Address: 00662bd0


undefined4 * __thiscall FUN_00662bd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_009196c8;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 3));
  FUN_007e9e50();
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


