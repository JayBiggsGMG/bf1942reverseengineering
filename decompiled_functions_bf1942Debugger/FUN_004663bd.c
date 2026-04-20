/*
 * Program: BF1942_r.exe
 * Function: FUN_004663bd
 * Entry: 004663bd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004663bd(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [132]
  ;
  
  if (param_1 == 1) {
    if ((_DAT_00c1be2c & 1) == 0) {
      _DAT_00c1be2c = _DAT_00c1be2c | 1;
      _DAT_00c1be1c = 0;
      _DAT_00c1be20 = 0;
      _DAT_00c1be24 = 0;
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    thunk_FUN_0043cfae();
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1be1c;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


