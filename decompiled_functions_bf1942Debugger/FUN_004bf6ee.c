/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf6ee
 * Entry: 004bf6ee
 * Naming: address-based
 */


void FUN_004bf6ee(void)

{
  undefined *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined **ppuVar2;
  undefined **ppuVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_00489bdc();
  ppuVar2 = &PTR_DAT_00bfbe90;
  puVar1 = PTR_DAT_00bfbe90;
  while (puVar1 != (undefined *)0x0) {
    pcVar4 = ppuVar2[1];
    ppuVar3 = ppuVar2 + 2;
    ppuVar2 = ppuVar2 + 3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,*ppuVar3);
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00481f30(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    puVar1 = *ppuVar2;
  }
  return;
}


