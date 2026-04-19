// Function: FUN_007d8f60
// Address: 007d8f60


undefined4 * __thiscall FUN_007d8f60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0093ddb8;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 2));
  FUN_007eb0a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


