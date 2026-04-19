// Function: FUN_0069b9a0
// Address: 0069b9a0


void __fastcall
FUN_0069b9a0(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             *param_1)

{
  uint uVar1;
  
  uVar1 = std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::find(param_1,(ushort *)&DAT_0091c8b8,0);
  while (uVar1 != 0xffffffff) {
    uVar1 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::find_first_of(param_1,(ushort *)&DAT_0091c8b8,0);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::replace(param_1,uVar1,1,(ushort *)&DAT_008d636c);
    uVar1 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::find(param_1,(ushort *)&DAT_0091c8b8,0);
  }
  return;
}


