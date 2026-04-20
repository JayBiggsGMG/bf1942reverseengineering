/*
 * Program: BF1942_r.exe
 * Function: FUN_0043d513
 * Entry: 0043d513
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043d513(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [132]
  ;
  
  if (param_1 == 1) {
    if ((_DAT_00c1af18 & 1) == 0) {
      _DAT_00c1af18 = _DAT_00c1af18 | 1;
      _DAT_00c1af08 = 0;
      _DAT_00c1af0c = 0;
      _DAT_00c1af10 = 0;
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    thunk_FUN_0043cfae();
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1af08;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


