// Function: FUN_00616880
// Address: 00616880


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00616880(void)

{
  if ((DAT_009c969c & 1) == 0) {
    DAT_009c969c = DAT_009c969c | 1;
    _DAT_009c9674 = 0;
    _DAT_009c9678 = 0;
    _DAT_009c967c = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009c9680,"Invalid bone name index");
    _atexit((_func_4879 *)&LAB_008bcb40);
  }
  return &DAT_009c9670;
}


