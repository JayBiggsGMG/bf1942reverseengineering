/*
 * Program: BF1942_r.exe
 * Function: FUN_007a7b50
 * Entry: 007a7b50
 * Naming: address-based
 */


void FUN_007a7b50(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  pcVar1 = 
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
  ;
  in_ECX[1] = 0;
  in_ECX[6] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xffffffff;
  *in_ECX = &PTR_FUN_00b92214;
  *(undefined1 *)(in_ECX + 2) = 1;
  *(undefined1 *)((int)in_ECX + 9) = 1;
  in_ECX[7] = 1;
  _vector_constructor_iterator_(in_ECX + 9,0x1c,10,pcVar1);
  _vector_constructor_iterator_
            (in_ECX + 0x59,0x1c,10,
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
            );
  in_ECX[0xaa] = 0;
  in_ECX[0xab] = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 1;
  *(undefined1 *)((int)in_ECX + 0x2a5) = 1;
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 1;
  return;
}


