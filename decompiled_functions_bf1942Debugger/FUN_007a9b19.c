/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9b19
 * Entry: 007a9b19
 * Naming: address-based
 */


void FUN_007a9b19(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  pcVar1 = ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref;
  *in_ECX = &PTR_FUN_00b92728;
  thunk_FUN_00417ee8(in_ECX + 8,0x1c,10,pcVar1);
  FUN_00772af0();
  return;
}


