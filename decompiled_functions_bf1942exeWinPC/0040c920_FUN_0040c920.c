// Function: FUN_0040c920
// Address: 0040c920


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall FUN_0040c920(undefined4 param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((_DAT_0095f73c & 1) == 0) {
    _DAT_0095f73c = _DAT_0095f73c | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_0095f720,"GPM_CQ");
    _atexit((_func_4879 *)&LAB_008b1a00);
  }
  if ((_DAT_0095f73c & 2) == 0) {
    _DAT_0095f73c = _DAT_0095f73c | 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_0095f704,"GPM_CTF");
    _atexit((_func_4879 *)&LAB_008b19f0);
  }
  if ((_DAT_0095f73c & 4) == 0) {
    _DAT_0095f73c = _DAT_0095f73c | 4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_0095f6e8,"GPM_TDM");
    _atexit((_func_4879 *)&LAB_008b19e0);
  }
  if ((_DAT_0095f73c & 8) == 0) {
    _DAT_0095f73c = _DAT_0095f73c | 8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_0095f6cc,"GPM_COOP");
    _atexit((_func_4879 *)&LAB_008b19d0);
  }
  if ((_DAT_0095f73c & 0x10) == 0) {
    _DAT_0095f73c = _DAT_0095f73c | 0x10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_0095f6b0,"GPM_OBJECTIVEMODE");
    _atexit((_func_4879 *)&LAB_008b19c0);
  }
  switch(param_1) {
  case 1:
    return &DAT_0095f704;
  case 2:
    break;
  case 3:
    return &DAT_0095f6e8;
  case 4:
    return &DAT_0095f6cc;
  case 5:
    return &DAT_0095f6b0;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar1 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "The game type is not defined and is not default (GPM_CQ).");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  return &DAT_0095f720;
}


