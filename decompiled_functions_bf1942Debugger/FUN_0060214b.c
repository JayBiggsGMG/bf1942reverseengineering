/*
 * Program: BF1942_r.exe
 * Function: FUN_0060214b
 * Entry: 0060214b
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_0060214b(void)

{
  uint uVar1;
  ushort *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  uint uVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_28 [28];
  byte *local_c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_8;
  
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_28);
  uVar1 = *(uint *)(in_EDX + 0x14);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::reserve(local_28,uVar1 + 1);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::resize(local_28,uVar1);
  uVar3 = 0;
  if (-1 < (int)uVar1) {
    do {
      local_c = (byte *)std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::operator[](in_EDX,uVar3);
      puVar2 = std::
               basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               ::operator[](local_28,uVar3);
      uVar3 = uVar3 + 1;
      *puVar2 = *(ushort *)(&DAT_00bfdc20 + (uint)*local_c * 2);
    } while ((int)uVar3 <= (int)uVar1);
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_8,local_28);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_28);
  return local_8;
}


