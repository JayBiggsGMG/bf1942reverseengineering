/*
 * Program: BF1942_r.exe
 * Function: FUN_008a749e
 * Entry: 008a749e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008a749e(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_138 [20];
  char local_124 [260];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((_DAT_00d36a38 & 1) == 0) {
    _DAT_00d36a38 = _DAT_00d36a38 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d36a1c,"AIMeshes/*.sm");
    _atexit((_func_4879 *)&LAB_00aefc7c);
  }
  if (DAT_00d36f34 == 0) {
    iVar1 = thunk_FUN_00494e6c(0x10);
    if (iVar1 != 0) {
      FUN_00846a05();
    }
  }
  puVar4 = local_138;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00d36a1c);
  iVar1 = findfirst(pcVar2,puVar4);
  if (iVar1 == -1) {
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                    "No *.sm files in AIMeshes directory!\n");
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_124)
    ;
    FUN_008a03d3();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    while( true ) {
      iVar3 = findnext(iVar1,local_138);
      if (iVar3 != 0) break;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,local_124);
      FUN_008a03d3();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    _findclose(iVar1);
  }
  return;
}


