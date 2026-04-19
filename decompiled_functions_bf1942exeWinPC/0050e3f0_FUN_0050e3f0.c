// Function: FUN_0050e3f0
// Address: 0050e3f0


void __fastcall FUN_0050e3f0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_008ec4a0;
  param_1[0x1b] = &PTR_LAB_008ec490;
  FUN_0050d7b0(0,0x29838);
  (**(code **)(*DAT_00990454 + 0xdc))(param_1);
  (**(code **)(*DAT_00990454 + 0xfc))(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x31));
  FUN_004a2ec0(&stack0xfffffff4,*(undefined4 *)param_1[0x2f],(undefined4 *)param_1[0x2f]);
  FUN_0045bb60(param_1[0x2f]);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  FUN_0056d3c0();
  return;
}


