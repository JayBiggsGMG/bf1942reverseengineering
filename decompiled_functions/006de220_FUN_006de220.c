// Function: FUN_006de220
// Address: 006de220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall FUN_006de220(undefined4 param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((_DAT_00a6fb28 & 1) == 0) {
    _DAT_00a6fb28 = _DAT_00a6fb28 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a6fb0c,"Conquest");
    _atexit((_func_4879 *)&LAB_008be8b0);
  }
  if ((_DAT_00a6fb28 & 2) == 0) {
    _DAT_00a6fb28 = _DAT_00a6fb28 | 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a6faf0,"Capture the Flag");
    _atexit((_func_4879 *)&LAB_008be8a0);
  }
  if ((_DAT_00a6fb28 & 4) == 0) {
    _DAT_00a6fb28 = _DAT_00a6fb28 | 4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a6fad4,"Team Deatchmatch");
    _atexit((_func_4879 *)&LAB_008be890);
  }
  if ((_DAT_00a6fb28 & 8) == 0) {
    _DAT_00a6fb28 = _DAT_00a6fb28 | 8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a6fab8,"Cooperative");
    _atexit((_func_4879 *)&LAB_008be880);
  }
  if ((_DAT_00a6fb28 & 0x10) == 0) {
    _DAT_00a6fb28 = _DAT_00a6fb28 | 0x10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a6fa9c,"Objective Mode");
    _atexit((_func_4879 *)&LAB_008be870);
  }
  switch(param_1) {
  case 1:
    return &DAT_00a6faf0;
  case 2:
    break;
  case 3:
    return &DAT_00a6fad4;
  case 4:
    return &DAT_00a6fab8;
  case 5:
    return &DAT_00a6fa9c;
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
  return &DAT_00a6fb0c;
}


