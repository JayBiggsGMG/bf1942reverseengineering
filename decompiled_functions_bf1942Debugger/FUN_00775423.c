/*
 * Program: BF1942_r.exe
 * Function: FUN_00775423
 * Entry: 00775423
 * Naming: address-based
 */


bool FUN_00775423(void)

{
  char cVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [12];
  undefined4 uStack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [12];
  undefined4 uStack_20;
  
  while (uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000020,"%32",0), uVar2 != *(uint *)npos_exref) {
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000020,"%32",0);
    uStack_20 = 0x775450;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020,uVar2,3," ");
  }
  uStack_3c = 0x775479;
  std::operator+(abStack_2c,&stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_48,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  cVar1 = FUN_007753ae();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return cVar1 != '\0';
}


