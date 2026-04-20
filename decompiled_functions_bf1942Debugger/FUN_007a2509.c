/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2509
 * Entry: 007a2509
 * Naming: address-based
 */


void FUN_007a2509(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *in_ECX = &PTR_FUN_00b91840;
  in_ECX[9] = 1;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 10));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x19));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x27));
  pcVar1 = 
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
  ;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  *(undefined1 *)(in_ECX + 0x32) = 1;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0xbf800000;
  _vector_constructor_iterator_(in_ECX + 0x34,0x1c,0x53,pcVar1);
  _vector_constructor_iterator_
            (in_ECX + 0x279,0x1c,0x54,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  _vector_constructor_iterator_
            (in_ECX + 0x518,0x1c,0x53,
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
            );
  _vector_constructor_iterator_
            (in_ECX + 0x75d,0x1c,0x54,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  FUN_007a24e1();
  FUN_007a24f5();
  iVar2 = thunk_FUN_00494e6c(0x14);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007c1c04(in_ECX);
  }
  in_ECX[2] = uVar3;
  iVar2 = thunk_FUN_00494e6c(0x1c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007c0b4d(in_ECX);
  }
  in_ECX[3] = uVar3;
  iVar2 = thunk_FUN_00494e6c(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007c02bd(in_ECX);
  }
  in_ECX[4] = uVar3;
  iVar2 = thunk_FUN_00494e6c(0x1c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007bf703(in_ECX);
  }
  in_ECX[5] = uVar3;
  return;
}


