// Function: FUN_0064e640
// Address: 0064e640


void __fastcall FUN_0064e640(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00918558;
  param_1[1] = &PTR_LAB_00918540;
  param_1[2] = &PTR_LAB_00918530;
  if (DAT_009c9f08 != (int *)0x0) {
    (**(code **)(*DAT_009c9f08 + 4))();
    DAT_009c9f08 = (int *)0x0;
  }
  if (param_1[0x13] != 0) {
    FUN_0064e5f0(param_1);
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x0064e6c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb));
  return;
}


