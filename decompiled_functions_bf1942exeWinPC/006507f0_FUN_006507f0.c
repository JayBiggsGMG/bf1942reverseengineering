// Function: FUN_006507f0
// Address: 006507f0


undefined4 * __fastcall FUN_006507f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_0091869c;
  param_1[2] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3));
  iVar5 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x15] = 0x11;
  puVar1 = (undefined4 *)FUN_0045baf0(0x110);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puVar1 + 2;
    iVar4 = 0x11;
    do {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_1[0x14] = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0xbf800000;
  puVar1[2] = 0;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x10) = 0xbe4ccccd;
  *(undefined4 *)(iVar4 + 0x14) = 0xbf19999a;
  *(undefined4 *)(iVar4 + 0x18) = 0xbe4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x20) = 0xbe4ccccd;
  *(undefined4 *)(iVar4 + 0x24) = 0xbf19999a;
  *(undefined4 *)(iVar4 + 0x28) = 0x3e4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x30) = 0x3e4ccccd;
  *(undefined4 *)(iVar4 + 0x34) = 0xbf19999a;
  *(undefined4 *)(iVar4 + 0x38) = 0x3e4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x40) = 0x3e4ccccd;
  *(undefined4 *)(iVar4 + 0x44) = 0xbf19999a;
  *(undefined4 *)(iVar4 + 0x48) = 0xbe4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x50) = 0xbe4ccccd;
  *(undefined4 *)(iVar4 + 0x54) = 0;
  *(undefined4 *)(iVar4 + 0x58) = 0xbecccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x60) = 0xbecccccd;
  *(undefined4 *)(iVar4 + 100) = 0;
  *(undefined4 *)(iVar4 + 0x68) = 0xbe4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x70) = 0xbecccccd;
  *(undefined4 *)(iVar4 + 0x74) = 0;
  *(undefined4 *)(iVar4 + 0x78) = 0x3e4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x80) = 0xbe4ccccd;
  *(undefined4 *)(iVar4 + 0x84) = 0;
  *(undefined4 *)(iVar4 + 0x88) = 0x3ecccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x90) = 0x3e4ccccd;
  *(undefined4 *)(iVar4 + 0x94) = 0;
  *(undefined4 *)(iVar4 + 0x98) = 0x3ecccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0xa0) = 0x3ecccccd;
  *(undefined4 *)(iVar4 + 0xa4) = 0;
  *(undefined4 *)(iVar4 + 0xa8) = 0x3e4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0xb0) = 0x3ecccccd;
  *(undefined4 *)(iVar4 + 0xb4) = 0;
  *(undefined4 *)(iVar4 + 0xb8) = 0xbe4ccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0xc0) = 0x3e4ccccd;
  *(undefined4 *)(iVar4 + 0xc4) = 0;
  *(undefined4 *)(iVar4 + 200) = 0xbecccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0xd0) = 0;
  *(undefined4 *)(iVar4 + 0xd4) = 0x3f4ccccd;
  *(undefined4 *)(iVar4 + 0xd8) = 0xbecccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0xe0) = 0;
  *(undefined4 *)(iVar4 + 0xe4) = 0x3f4ccccd;
  *(undefined4 *)(iVar4 + 0xe8) = 0x3ecccccd;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0xf0) = 0x3ecccccd;
  *(undefined4 *)(iVar4 + 0xf4) = 0x3f4ccccd;
  *(undefined4 *)(iVar4 + 0xf8) = 0;
  iVar4 = param_1[0x14];
  *(undefined4 *)(iVar4 + 0x100) = 0xbecccccd;
  *(undefined4 *)(iVar4 + 0x104) = 0x3f4ccccd;
  *(undefined4 *)(iVar4 + 0x108) = 0;
  uVar2 = 0;
  if (param_1[0x15] != 0) {
    do {
      *(undefined2 *)(iVar5 + 0xc + param_1[0x14]) = 0x29;
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar2 < (uint)param_1[0x15]);
  }
  FUN_0064fa90();
  return param_1;
}


