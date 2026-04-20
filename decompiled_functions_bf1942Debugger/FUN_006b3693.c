/*
 * Program: BF1942_r.exe
 * Function: FUN_006b3693
 * Entry: 006b3693
 * Naming: address-based
 */


void FUN_006b3693(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = 0xffffffff;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  thunk_FUN_0042a2c5(0);
  thunk_FUN_0047b131(0);
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = param_1;
  in_ECX[0xd] = 0x40a00000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xf));
  in_ECX[0x38] = 0xfffffffe;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x39));
  in_ECX[0x40] = 0x3f800000;
  in_ECX[0x41] = 0x3f800000;
  in_ECX[0x42] = 0x3f800000;
  FUN_006b002d(0);
  FUN_006b0076(0);
  in_ECX[0x4b] = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x4c),param_2);
  FUN_006b00be(0);
  thunk_FUN_004b11c7();
  _vector_constructor_iterator_
            (in_ECX + 0x5a,0x1c,2,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  in_ECX[0x69] = 0xfffffffe;
  in_ECX[0x68] = 0xfffffffe;
  iVar2 = 2;
  puVar1 = in_ECX + 0x17;
  do {
    *(undefined1 *)(puVar1 + -1) = 0;
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1 = puVar1 + 0x11;
  } while (iVar2 != 0);
  return;
}


