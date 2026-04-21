// Function: FUN_0063aae0
// Address: 0063aae0


void __fastcall FUN_0063aae0(undefined4 *param_1)

{
  undefined4 *puStack_4;
  
  *param_1 = &PTR_LAB_00917040;
  puStack_4 = param_1;
  (**(code **)(*(int *)param_1[2] + 4))();
  if (param_1[0x17] != 0) {
    FUN_0045bb60(param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_0063a080(&puStack_4,*(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x14]);
  FUN_0045bb60(param_1[0x14]);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 5));
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  return;
}


