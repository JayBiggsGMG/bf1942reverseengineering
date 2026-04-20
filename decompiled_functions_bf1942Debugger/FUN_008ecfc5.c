/*
 * Program: BF1942_r.exe
 * Function: FUN_008ecfc5
 * Entry: 008ecfc5
 * Naming: address-based
 */


undefined1
FUN_008ecfc5(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  char local_420 [1024];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [4];
  wchar_t **local_1c [5];
  uint local_8;
  
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  cVar1 = FUN_008ecf6b(param_1,local_20);
  if (cVar1 != '\0') {
    if (local_8 < 8) {
      local_1c[0] = (wchar_t **)local_1c;
    }
    sVar2 = wcstombs(local_420,(wchar_t *)local_1c[0],0x3ff);
    if (sVar2 != 0xffffffff) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,local_420);
      uVar3 = 1;
      goto LAB_008ed02a;
    }
  }
  uVar3 = 0;
LAB_008ed02a:
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return uVar3;
}


