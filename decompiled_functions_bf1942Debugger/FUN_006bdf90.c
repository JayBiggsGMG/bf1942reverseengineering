/*
 * Program: BF1942_r.exe
 * Function: FUN_006bdf90
 * Entry: 006bdf90
 * Naming: address-based
 */


void FUN_006bdf90(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1)

{
  void *_Dst;
  char *pcVar1;
  ushort *puVar2;
  uint *in_ECX;
  int iVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  int local_c;
  int local_8;
  
  if (in_ECX[0x1002] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"mLexiconMemory != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\Tool\\ExcelLexicon.cpp");
    FUN_006018db(3,local_48,0xed,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  local_8 = 0;
  _Dst = (void *)thunk_FUN_00494ed3(0x10000);
  memset(_Dst,0,0x10000);
  local_c = 0x400;
  do {
    local_10 = in_ECX[4];
    for (uVar4 = in_ECX[3]; uVar4 < local_10; uVar4 = uVar4 + 8) {
      for (puVar2 = *(ushort **)(uVar4 + 4); *puVar2 != 0; puVar2 = puVar2 + 1) {
        pcVar1 = (char *)((uint)*puVar2 + (int)_Dst);
        if (*pcVar1 == '\0') {
          local_8 = local_8 + 1;
          *pcVar1 = '\x01';
        }
      }
    }
    local_c = local_c + -1;
    in_ECX = in_ECX + 4;
  } while (local_c != 0);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::resize(param_1,local_8 + 1);
  puVar2 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::operator[](param_1,0);
  iVar3 = 0;
  do {
    if (*(char *)(iVar3 + (int)_Dst) != '\0') {
      *puVar2 = (ushort)iVar3;
      puVar2 = puVar2 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10000);
  *puVar2 = 0;
  thunk_FUN_00494f9e(_Dst);
  return;
}


