// Function: FUN_0040f8c0
// Address: 0040f8c0


void __fastcall FUN_0040f8c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  *param_1 = &PTR_LAB_008c53d0;
  if (param_1[0x4f] != 0) {
    FUN_0045bb60(param_1[0x4f]);
  }
  if (param_1[0x50] != 0) {
    FUN_0045bb60(param_1[0x50]);
  }
  if (param_1[0x4e] != 0) {
    FUN_0045bb60(param_1[0x4e]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x46));
  if (param_1[0x42] != 0) {
    FUN_0045bb60(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  local_8 = 2;
  puVar3 = param_1 + 0x3d;
  do {
    iVar4 = puVar3[-4];
    puVar2 = puVar3 + -4;
    if (iVar4 != 0) {
      local_4 = puVar3[-3];
      if (iVar4 != local_4) {
        do {
          FUN_0040c8d0(0);
          iVar4 = iVar4 + 0x1c;
        } while (iVar4 != local_4);
      }
      FUN_0045bb60(*puVar2);
    }
    local_8 = local_8 + -1;
    *puVar2 = 0;
    puVar3[-3] = 0;
    puVar3[-2] = 0;
    puVar3 = puVar2;
  } while (local_8 != 0);
  local_8 = 2;
  puVar3 = param_1 + 0x35;
  do {
    iVar4 = puVar3[-4];
    puVar2 = puVar3 + -4;
    if (iVar4 != 0) {
      local_4 = puVar3[-3];
      if (iVar4 != local_4) {
        do {
          FUN_0040c8d0(0);
          iVar4 = iVar4 + 0x1c;
        } while (iVar4 != local_4);
      }
      FUN_0045bb60(*puVar2);
    }
    local_8 = local_8 + -1;
    *puVar2 = 0;
    puVar3[-3] = 0;
    puVar3[-2] = 0;
    puVar3 = puVar2;
  } while (local_8 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24));
  puVar3 = (undefined4 *)param_1[0x18];
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar3;
  }
  FUN_0078ffe0(&local_4,uVar1,puVar3);
  FUN_0045bb60(param_1[0x18]);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_0040f3f0(&local_4,*(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x14]);
  FUN_0045bb60(param_1[0x14]);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_0040f3f0(&local_4,*(undefined4 *)param_1[0x11],(undefined4 *)param_1[0x11]);
  FUN_0045bb60(param_1[0x11]);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_0040e890(&local_4,*(undefined4 *)param_1[0xc],(undefined4 *)param_1[0xc]);
  FUN_0045bb60(param_1[0xc]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}


