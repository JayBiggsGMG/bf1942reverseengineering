// Function: FUN_005b7660
// Address: 005b7660


void __fastcall FUN_005b7660(undefined4 *param_1)

{
  undefined4 *puStack_4;
  
  *param_1 = &PTR_LAB_00905a90;
  param_1[2] = &PTR_LAB_00905a7c;
  param_1[3] = &PTR_LAB_00905a68;
  param_1[4] = &PTR_LAB_00905a58;
  puStack_4 = param_1;
  FUN_00622730((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x12),0x19c);
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  if ((int *)param_1[0x61] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x61] + 4))();
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 4))();
  }
  FUN_0065e0a0();
  FUN_0065e0a0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x49));
  FUN_005b5420(&puStack_4,*(undefined4 *)param_1[0x34],(undefined4 *)param_1[0x34]);
  FUN_0045bb60(param_1[0x34]);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  if (param_1[0x2f] != 0) {
    FUN_005b4b60(param_1 + 0x2e,puStack_4);
    FUN_0045bb60(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  if (param_1[0x2b] != 0) {
    FUN_005b4b60(param_1 + 0x2a,puStack_4);
    FUN_0045bb60(param_1[0x2b]);
  }
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x12));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb));
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


