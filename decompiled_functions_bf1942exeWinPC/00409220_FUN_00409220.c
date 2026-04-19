// Function: FUN_00409220
// Address: 00409220


void __fastcall FUN_00409220(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *local_4;
  
  iVar1 = param_1[0x60];
  *param_1 = &PTR_LAB_008c44b0;
  param_1[1] = &PTR_LAB_008c44a0;
  param_1[2] = &PTR_LAB_008c4478;
  local_4 = param_1;
  if (iVar1 != 0) {
    FUN_004847d0();
    FUN_0045bb60(iVar1);
    param_1[0x60] = 0;
  }
  if (param_1[0x6e] != 0) {
    FUN_0045bb60(param_1[0x6e]);
    param_1[0x6e] = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x7f));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x77));
  puVar2 = (undefined4 *)param_1[0x5e];
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar3,puVar2);
  FUN_0045bb60(param_1[0x5e]);
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  FUN_00408890(&local_4,*(undefined4 *)param_1[0x5a],(undefined4 *)param_1[0x5a]);
  FUN_0045bb60(param_1[0x5a]);
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  FUN_00408890(&local_4,*(undefined4 *)param_1[0x57],(undefined4 *)param_1[0x57]);
  FUN_0045bb60(param_1[0x57]);
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  FUN_00408890(&local_4,*(undefined4 *)param_1[0x54],(undefined4 *)param_1[0x54]);
  FUN_0045bb60(param_1[0x54]);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  FUN_00408890(&local_4,*(undefined4 *)param_1[0x45],(undefined4 *)param_1[0x45]);
  FUN_0045bb60(param_1[0x45]);
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  FUN_00408890(&local_4,*(undefined4 *)param_1[0x42],(undefined4 *)param_1[0x42]);
  FUN_0045bb60(param_1[0x42]);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  FUN_00408890(&local_4,*(undefined4 *)param_1[0x3f],(undefined4 *)param_1[0x3f]);
  FUN_0045bb60(param_1[0x3f]);
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x11));
  *param_1 = &PTR_LAB_008c4130;
  return;
}


