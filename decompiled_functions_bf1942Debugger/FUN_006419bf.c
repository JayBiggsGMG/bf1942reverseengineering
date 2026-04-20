/*
 * Program: BF1942_r.exe
 * Function: FUN_006419bf
 * Entry: 006419bf
 * Naming: address-based
 */


float10 FUN_006419bf(void)

{
  char cVar1;
  int iVar2;
  char local_a4 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  iVar2 = 1;
  while( true ) {
    sprintf(local_a4,"brush%d",iVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,local_a4);
    cVar1 = FUN_00641964();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (cVar1 == '\0') break;
    iVar2 = local_8 + 2;
    local_8 = local_8 + 1;
  }
  return (float10)local_8;
}


