/*
 * Program: BF1942_r.exe
 * Function: FUN_0046b76e
 * Entry: 0046b76e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046b76e(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [132]
  ;
  
  if (param_1 == 1) {
    if ((_DAT_00c1bee0 & 1) == 0) {
      _DAT_00c1bee0 = _DAT_00c1bee0 | 1;
      _DAT_00c1bed0 = 0;
      _DAT_00c1bed4 = 0;
      _DAT_00c1bed8 = 0;
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    thunk_FUN_0043cfae();
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1bed0;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


