// Function: FUN_0072f7d0
// Address: 0072f7d0


void __fastcall FUN_0072f7d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0093495c;
  local_4 = param_1;
  FUN_0072f290();
  if (DAT_00a89b60 == param_1) {
    DAT_00a89b60 = (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)param_1[0x1f];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x1f]);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_0072f510(&local_4,*(undefined4 *)param_1[0x1c],(undefined4 *)param_1[0x1c]);
  FUN_0045bb60(param_1[0x1c]);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_0072f450(&local_4,*(undefined4 *)param_1[0x18],(undefined4 *)param_1[0x18]);
  FUN_0045bb60(param_1[0x18]);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xf));
  puVar1 = (undefined4 *)param_1[0xd];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00478870(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0072b550(&local_4,*(undefined4 *)param_1[10],(undefined4 *)param_1[10]);
  FUN_0045bb60(param_1[10]);
  param_1[10] = 0;
  param_1[0xb] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1));
  return;
}


