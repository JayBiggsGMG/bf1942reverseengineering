/*
 * Program: BF1942_r.exe
 * Function: FUN_007731f2
 * Entry: 007731f2
 * Naming: address-based
 */


void FUN_007731f2(void)

{
  uint uVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_ECX;
  
  while( true ) {
    uVar1 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::find(in_ECX,(ushort *)&DAT_00b8aaa0,0);
    if (uVar1 == 0xffffffff) break;
    uVar1 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::find_first_of(in_ECX,(ushort *)&DAT_00b8aaa0,0);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::replace(in_ECX,uVar1,1,(ushort *)&DAT_00b0c958);
  }
  return;
}


