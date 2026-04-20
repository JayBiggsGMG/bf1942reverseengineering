/*
 * Program: BF1942_r.exe
 * Function: FUN_006bded8
 * Entry: 006bded8
 * Naming: address-based
 */


undefined4
FUN_006bded8(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2)

{
  undefined4 *puVar1;
  char *_Str2;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x4008) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"mLexiconMemory != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Tool\\ExcelLexicon.cpp");
    FUN_006018db(3,local_3c,0xc5,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_1);
  iVar2 = FUN_006bdbab();
  iVar2 = iVar2 * 0x10 + in_ECX;
  puVar3 = *(undefined4 **)(iVar2 + 0xc);
  puVar1 = *(undefined4 **)(iVar2 + 0x10);
  while( true ) {
    if (puVar1 <= puVar3) {
      return 0;
    }
    iVar2 = _stricmp((char *)*puVar3,_Str2);
    if (iVar2 == 0) break;
    puVar3 = puVar3 + 2;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=(param_2,(ushort *)puVar3[1]);
  return 1;
}


