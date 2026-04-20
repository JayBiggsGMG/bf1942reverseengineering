/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ce7b
 * Entry: 0090ce7b
 * Naming: address-based
 */


undefined4 FUN_0090ce7b(void)

{
  bool bVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  bVar1 = std::operator==(in_ECX,"endSkip");
  if ((bVar1) ||
     (uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(in_ECX,"*/",0), uVar2 != *(uint *)npos_exref)) {
    DAT_00d3add0 = '\0';
  }
  else if (DAT_00d3add0 == '\0') {
    bVar1 = std::operator==(in_ECX,"beginSkip");
    if ((!bVar1) &&
       (uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(in_ECX,"/*",0), uVar2 == *(uint *)npos_exref)) {
      return 0;
    }
    DAT_00d3add0 = '\x01';
  }
  return 1;
}


