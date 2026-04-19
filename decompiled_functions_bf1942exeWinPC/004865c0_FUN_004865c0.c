// Function: FUN_004865c0
// Address: 004865c0


void __fastcall FUN_004865c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_008d83d4;
  param_1[1] = &PTR_LAB_008d83ac;
  local_4 = param_1;
  FUN_00485f70();
  if (param_1[0x2d] != 0) {
    FUN_0045bb60(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1d));
  puVar1 = (undefined4 *)param_1[0x1a];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x1a]);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00485780(&local_4,*(undefined4 *)param_1[0x16],(undefined4 *)param_1[0x16]);
  FUN_0045bb60(param_1[0x16]);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00486500(&local_4,*(undefined4 *)param_1[0x13],(undefined4 *)param_1[0x13]);
  FUN_0045bb60(param_1[0x13]);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  puVar1 = (undefined4 *)param_1[0x10];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x10]);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}


