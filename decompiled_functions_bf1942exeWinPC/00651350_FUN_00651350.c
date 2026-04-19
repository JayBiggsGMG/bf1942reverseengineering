// Function: FUN_00651350
// Address: 00651350


void __fastcall FUN_00651350(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_009087c4;
  param_1[1] = &PTR_LAB_009087b4;
  local_4 = param_1;
  if (param_1[0x12] != 0) {
    FUN_0045bb60(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10));
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  FUN_005cc660(&local_4,*(undefined4 *)param_1[7],(undefined4 *)param_1[7]);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_005cc5a0(&local_4,*(undefined4 *)param_1[4],(undefined4 *)param_1[4]);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


