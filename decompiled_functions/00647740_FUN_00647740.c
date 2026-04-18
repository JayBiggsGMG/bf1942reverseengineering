// Function: FUN_00647740
// Address: 00647740


void __fastcall FUN_00647740(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00917fc8;
  param_1[4] = &PTR_LAB_00917f98;
  FUN_00647510(0);
  if (param_1[10] != 0) {
    _BinkClose_4(param_1[10]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x13));
  if ((int *)param_1[9] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00647778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[9] + 4))();
    return;
  }
  return;
}


