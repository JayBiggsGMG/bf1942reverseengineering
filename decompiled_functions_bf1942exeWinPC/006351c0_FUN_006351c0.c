// Function: FUN_006351c0
// Address: 006351c0


undefined4 * __thiscall FUN_006351c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00916d3c;
  param_1[1] = &PTR_LAB_00916d04;
  if ((HANDLE)param_1[4] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[4]);
  }
  param_1[4] = 0;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
  }
  param_1[5] = 0;
  (**(code **)(*(int *)param_1[0x10] + 4))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 7));
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


