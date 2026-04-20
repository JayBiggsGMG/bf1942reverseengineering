/*
 * Program: BF1942_r.exe
 * Function: FUN_006bdbd5
 * Entry: 006bdbd5
 * Naming: address-based
 */


undefined4
FUN_006bdbd5(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  wchar_t *_Source;
  int *in_ECX;
  undefined4 uVar2;
  size_t sVar3;
  char local_518 [1216];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  uVar2 = 0;
  if (in_ECX[0x1002] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mLexiconMemory != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\Tool\\ExcelLexicon.cpp");
    FUN_006018db(3,local_58,0xda,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  cVar1 = (**(code **)(*in_ECX + 0x14))(param_1,local_20);
  if (cVar1 != '\0') {
    sVar3 = 0x3ff;
    _Source = (wchar_t *)
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::c_str(local_20);
    sVar3 = wcstombs(local_518,_Source,sVar3);
    if (sVar3 != 0xffffffff) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,local_518);
      uVar2 = 1;
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return uVar2;
}


