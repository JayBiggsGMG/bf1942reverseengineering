/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2d29
 * Entry: 007b2d29
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007b2d29(void)

{
  int in_ECX;
  
  if ((_DAT_00d1ad90 & 1) == 0) {
    _DAT_00d1ad90 = _DAT_00d1ad90 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d1ad74,"Conquest");
    _atexit((_func_4879 *)&LAB_00aee308);
  }
  if ((_DAT_00d1ad90 & 2) == 0) {
    _DAT_00d1ad90 = _DAT_00d1ad90 | 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d1ad58,"Capture the Flag");
    _atexit((_func_4879 *)&LAB_00aee2fd);
  }
  if ((_DAT_00d1ad90 & 4) == 0) {
    _DAT_00d1ad90 = _DAT_00d1ad90 | 4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d1ad3c,"Team Deatchmatch");
    _atexit((_func_4879 *)&LAB_00aee2f2);
  }
  if ((_DAT_00d1ad90 & 8) == 0) {
    _DAT_00d1ad90 = _DAT_00d1ad90 | 8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d1ad20,"Cooperative");
    _atexit((_func_4879 *)&LAB_00aee2e7);
  }
  if ((_DAT_00d1ad90 & 0x10) == 0) {
    _DAT_00d1ad90 = _DAT_00d1ad90 | 0x10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d1ad04,"Objective Mode");
    _atexit((_func_4879 *)&LAB_00aee2dc);
  }
  if (in_ECX == 1) {
    return &DAT_00d1ad58;
  }
  if (in_ECX != 2) {
    if (in_ECX == 3) {
      return &DAT_00d1ad3c;
    }
    if (in_ECX == 4) {
      return &DAT_00d1ad20;
    }
    if (in_ECX == 5) {
      return &DAT_00d1ad04;
    }
  }
  return &DAT_00d1ad74;
}


