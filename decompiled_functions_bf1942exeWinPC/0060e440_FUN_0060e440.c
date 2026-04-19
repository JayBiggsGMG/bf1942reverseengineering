// Function: FUN_0060e440
// Address: 0060e440


void __fastcall FUN_0060e440(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_LAB_00914cc0;
  puStack_4 = param_1;
  if ((undefined4 *)param_1[0x57] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x57])(1);
  }
  puVar1 = (undefined4 *)param_1[100];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00478870(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[100]);
  param_1[100] = 0;
  param_1[0x65] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x5b));
  FUN_00668af0();
  FUN_00668af0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x4e));
  FUN_0060d400(&puStack_4,*(undefined4 *)param_1[0x45],(undefined4 *)param_1[0x45]);
  FUN_0045bb60(param_1[0x45]);
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  FUN_0060d400(&puStack_4,*(undefined4 *)param_1[0x42],(undefined4 *)param_1[0x42]);
  FUN_0045bb60(param_1[0x42]);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x33));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x25));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  FUN_007f9b20();
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_0060c0b0(&puStack_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


