/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9add
 * Entry: 007a9add
 * Naming: address-based
 */


void FUN_007a9add(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  pcVar1 = basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)((int)in_ECX + 0x12) = 0;
  *in_ECX = &PTR_FUN_00b92728;
  in_ECX[2] = 1;
  in_ECX[3] = 2;
  _vector_constructor_iterator_(in_ECX + 8,0x1c,10,pcVar1);
  return;
}


