/*
 * Program: BF1942_r.exe
 * Function: FUN_00641964
 * Entry: 00641964
 * Naming: address-based
 */


undefined4 FUN_00641964(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  FUN_006df253();
  FUN_006410d4();
  FUN_006de803();
  cVar1 = FUN_006dfadf(in_ECX);
  if (cVar1 != '\0') {
    FUN_006df253();
    cVar1 = FUN_006416ff();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c56ad8,in_ECX);
      DAT_00c5692e = 1;
      return 1;
    }
  }
  return 0;
}


