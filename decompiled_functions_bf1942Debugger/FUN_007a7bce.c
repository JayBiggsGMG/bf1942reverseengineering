/*
 * Program: BF1942_r.exe
 * Function: FUN_007a7bce
 * Entry: 007a7bce
 * Naming: address-based
 */


void FUN_007a7bce(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  pcVar1 = 
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
  ;
  *in_ECX = &PTR_FUN_00b92214;
  thunk_FUN_00417ee8(in_ECX + 0x59,0x1c,10,pcVar1);
  thunk_FUN_00417ee8(in_ECX + 9,0x1c,10,
                     ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
                    );
  FUN_00772af0();
  return;
}


