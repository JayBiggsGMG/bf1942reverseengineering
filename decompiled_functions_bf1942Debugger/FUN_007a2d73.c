/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2d73
 * Entry: 007a2d73
 * Naming: address-based
 */


void FUN_007a2d73(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  pcVar1 = ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref;
  *in_ECX = &PTR_FUN_00b919b4;
  thunk_FUN_00417ee8(in_ECX + 0x7a,0x1c,5,pcVar1);
  thunk_FUN_00417ee8(in_ECX + 0x52,0x1c,5,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  thunk_FUN_00417ee8(in_ECX + 0x2a,0x1c,5,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  thunk_FUN_00417ee8(in_ECX + 0x12,0x1c,2,
                     ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
                    );
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 10));
  FUN_00772af0();
  return;
}


