/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00428eaa
 * Entry: 004059b6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_00428eaa(void)

{
  int in_ECX;
  
  if ((_DAT_00c05f1c & 1) == 0) {
    _DAT_00c05f1c = _DAT_00c05f1c | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c05ef8,"GPM_CQ");
    _atexit((_func_4879 *)&LAB_00ae6c10);
  }
  if ((_DAT_00c05f1c & 2) == 0) {
    _DAT_00c05f1c = _DAT_00c05f1c | 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c05ed4,"GPM_CTF");
    _atexit((_func_4879 *)&LAB_00ae6c03);
  }
  if ((_DAT_00c05f1c & 4) == 0) {
    _DAT_00c05f1c = _DAT_00c05f1c | 4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c05eb0,"GPM_TDM");
    _atexit((_func_4879 *)&LAB_00ae6bf6);
  }
  if ((_DAT_00c05f1c & 8) == 0) {
    _DAT_00c05f1c = _DAT_00c05f1c | 8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c05e8c,"GPM_COOP");
    _atexit((_func_4879 *)&LAB_00ae6be9);
  }
  if ((_DAT_00c05f1c & 0x10) == 0) {
    _DAT_00c05f1c = _DAT_00c05f1c | 0x10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c05e68,"GPM_OBJECTIVEMODE");
    _atexit((_func_4879 *)&LAB_00ae6bdc);
  }
  if (in_ECX == 1) {
    return &DAT_00c05ed4;
  }
  if (in_ECX != 2) {
    if (in_ECX == 3) {
      return &DAT_00c05eb0;
    }
    if (in_ECX == 4) {
      return &DAT_00c05e8c;
    }
    if (in_ECX == 5) {
      return &DAT_00c05e68;
    }
  }
  return &DAT_00c05ef8;
}


