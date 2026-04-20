/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2ca7
 * Entry: 007a2ca7
 * Naming: address-based
 */


void FUN_007a2ca7(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_00b919b4;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 1;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 10));
  _vector_constructor_iterator_
            (in_ECX + 0x12,0x1c,2,
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>_exref
            );
  pcVar1 = basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref;
  in_ECX[0x21] = 1;
  in_ECX[0x22] = 1;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)((int)in_ECX + 0x81) = 0;
  *(undefined1 *)((int)in_ECX + 0x82) = 0;
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  _vector_constructor_iterator_(in_ECX + 0x2a,0x1c,5,pcVar1);
  _vector_constructor_iterator_
            (in_ECX + 0x52,0x1c,5,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  _vector_constructor_iterator_
            (in_ECX + 0x7a,0x1c,5,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  memset(in_ECX + 0x25,0,0x14);
  return;
}


