// Function: FUN_00634c40
// Address: 00634c40


void __fastcall FUN_00634c40(undefined4 *param_1)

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
                    /* WARNING: Could not recover jumptable at 0x00634c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 7));
  return;
}


