/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496c5f
 * Entry: 00404304
 * Naming: address-based
 */


undefined4 thunk_FUN_00496c5f(void)

{
  float fVar1;
  int iVar2;
  undefined2 extraout_var;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_3c,"BFMainNewRend\\BFMenu.cpp");
  iVar2 = FUN_006018db(0,abStack_3c,0x433,abStack_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "postShowEvent");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  fVar1 = *(float *)(in_ECX + 0x1c4);
  if ((fVar1 == 0.0) && (*(char *)(in_ECX + 0x1bc) == '\0')) {
    *(float *)(in_ECX + 0x1c4) = 2.0;
  }
  return CONCAT31((int3)(CONCAT22(extraout_var,
                                  (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                  (ushort)(fVar1 == 0.0) << 0xe) >> 8),1);
}


