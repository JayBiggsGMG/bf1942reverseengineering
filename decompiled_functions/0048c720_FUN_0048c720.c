// Function: FUN_0048c720
// Address: 0048c720


void __fastcall FUN_0048c720(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_008d8da8;
  param_1[0x51] = &PTR_LAB_008d8a68;
  local_4 = param_1;
  FUN_004874a0(1);
  puVar2 = (undefined4 *)param_1[0x180];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar1,puVar2);
  FUN_0045bb60(param_1[0x180]);
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  if (param_1[0x176] != 0) {
    FUN_0045bb60(param_1[0x176]);
  }
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  if (param_1[0x16c] != 0) {
    FUN_0045bb60(param_1[0x16c]);
  }
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  puVar2 = (undefined4 *)param_1[0x169];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar1,puVar2);
  FUN_0045bb60(param_1[0x169]);
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  puVar2 = (undefined4 *)param_1[0x166];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar1,puVar2);
  FUN_0045bb60(param_1[0x166]);
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  puVar2 = (undefined4 *)param_1[0x163];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar1,puVar2);
  FUN_0045bb60(param_1[0x163]);
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  if (param_1[0x15f] != 0) {
    FUN_0045bb60(param_1[0x15f]);
  }
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  puVar2 = (undefined4 *)param_1[0x15c];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar1,puVar2);
  FUN_0045bb60(param_1[0x15c]);
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  iVar3 = 3;
  puVar2 = param_1 + 0x15e;
  do {
    if (puVar2[-0x11] != 0) {
      FUN_0045bb60(puVar2[-0x11]);
    }
    puVar2[-0x11] = 0;
    puVar2[-0x10] = 0;
    puVar2[-0xf] = 0;
    FUN_0048a870(&local_4,*(undefined4 *)puVar2[-0x14],(undefined4 *)puVar2[-0x14]);
    FUN_0045bb60(puVar2[-0x14]);
    iVar3 = iVar3 + -1;
    puVar2[-0x14] = 0;
    puVar2[-0x13] = 0;
    puVar2 = puVar2 + -0x11;
  } while (iVar3 != 0);
  if (param_1[0x11a] != 0) {
    FUN_0045bb60(param_1[0x11a]);
  }
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  FUN_0048a870(&local_4,*(undefined4 *)param_1[0x117],(undefined4 *)param_1[0x117]);
  FUN_0045bb60(param_1[0x117]);
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  if (param_1[0x109] != 0) {
    FUN_0045bb60(param_1[0x109]);
  }
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  FUN_0048a870(&local_4,*(undefined4 *)param_1[0x106],(undefined4 *)param_1[0x106]);
  FUN_0045bb60(param_1[0x106]);
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xeb));
  iVar3 = 2;
  puVar2 = param_1 + 0xe0;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  iVar3 = 2;
  puVar2 = param_1 + 0xd8;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  iVar3 = 2;
  puVar2 = param_1 + 0xd0;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  iVar3 = 2;
  puVar2 = param_1 + 200;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  iVar3 = 2;
  puVar2 = param_1 + 0xc0;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  iVar3 = 2;
  puVar2 = param_1 + 0xb8;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x91));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x8a));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x7e));
  FUN_0040f3a0();
  FUN_00488d20(&local_4,*(undefined4 *)param_1[0x54],(undefined4 *)param_1[0x54]);
  FUN_0045bb60(param_1[0x54]);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  FUN_0040f8c0();
  return;
}


