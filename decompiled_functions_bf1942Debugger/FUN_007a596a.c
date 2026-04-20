/*
 * Program: BF1942_r.exe
 * Function: FUN_007a596a
 * Entry: 007a596a
 * Naming: address-based
 */


void FUN_007a596a(int param_1)

{
  bool bVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  int in_ECX;
  int in_EDX;
  int iVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_34 [16];
  undefined4 uStack_24;
  
  while( true ) {
    iVar3 = in_ECX * 2 + 2;
    if (in_EDX <= iVar3) break;
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(iVar3 * 0x1c + param_1);
    uStack_24 = 0x7a5997;
    bVar1 = std::operator<(pbVar2,pbVar2 + -0x1c);
    if (bVar1) {
      iVar3 = in_ECX * 2 + 1;
    }
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX * 0x1c + param_1),
                (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(iVar3 * 0x1c + param_1));
    in_ECX = iVar3;
  }
  if (iVar3 == in_EDX) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX * 0x1c + param_1),
                (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_EDX * 0x1c + -0x1c + param_1));
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_34,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000008);
  FUN_007a576c(param_1);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000008);
  return;
}


