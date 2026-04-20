/*
 * Program: BF1942_r.exe
 * Function: FUN_0070da6f
 * Entry: 0070da6f
 * Naming: address-based
 */


void FUN_0070da6f(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  *in_ECX = &PTR_LAB_00b8306c;
  in_ECX[2] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  FUN_005aeb25();
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 1;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x15] = 0x11;
  puVar2 = (undefined4 *)thunk_FUN_00494ed3(0x110);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    _vector_constructor_iterator_(puVar2,0x10,0x11,(_func_void_ptr_void_ptr *)&LAB_006d492a);
  }
  in_ECX[0x14] = puVar2;
  *puVar2 = 0;
  puVar2[1] = 0xbf800000;
  puVar2[2] = 0;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x10) = 0xbe4ccccd;
  *(undefined4 *)(iVar1 + 0x14) = 0xbf19999a;
  *(undefined4 *)(iVar1 + 0x18) = 0xbe4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x20) = 0xbe4ccccd;
  *(undefined4 *)(iVar1 + 0x24) = 0xbf19999a;
  *(undefined4 *)(iVar1 + 0x28) = 0x3e4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x30) = 0x3e4ccccd;
  *(undefined4 *)(iVar1 + 0x34) = 0xbf19999a;
  *(undefined4 *)(iVar1 + 0x38) = 0x3e4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x40) = 0x3e4ccccd;
  *(undefined4 *)(iVar1 + 0x44) = 0xbf19999a;
  *(undefined4 *)(iVar1 + 0x48) = 0xbe4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x50) = 0xbe4ccccd;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0xbecccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x60) = 0xbecccccd;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0xbe4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x70) = 0xbecccccd;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0x3e4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x80) = 0xbe4ccccd;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  *(undefined4 *)(iVar1 + 0x88) = 0x3ecccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0x90) = 0x3e4ccccd;
  *(undefined4 *)(iVar1 + 0x94) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0x3ecccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0xa0) = 0x3ecccccd;
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  *(undefined4 *)(iVar1 + 0xa8) = 0x3e4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0xb0) = 0x3ecccccd;
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0xbe4ccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0xc0) = 0x3e4ccccd;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 200) = 0xbecccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0xd4) = 0x3f4ccccd;
  *(undefined4 *)(iVar1 + 0xd8) = 0xbecccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0x3f4ccccd;
  *(undefined4 *)(iVar1 + 0xe8) = 0x3ecccccd;
  iVar1 = in_ECX[0x14];
  *(undefined4 *)(iVar1 + 0xf0) = 0x3ecccccd;
  *(undefined4 *)(iVar1 + 0xf4) = 0x3f4ccccd;
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  iVar1 = in_ECX[0x14];
  iVar4 = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0xbecccccd;
  *(undefined4 *)(iVar1 + 0x104) = 0x3f4ccccd;
  *(undefined4 *)(iVar1 + 0x108) = 0;
  uVar3 = 0;
  if (in_ECX[0x15] != 0) {
    do {
      *(undefined2 *)(iVar4 + 0xc + in_ECX[0x14]) = 0x29;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar3 < (uint)in_ECX[0x15]);
  }
  FUN_0070d0d8();
  return;
}


