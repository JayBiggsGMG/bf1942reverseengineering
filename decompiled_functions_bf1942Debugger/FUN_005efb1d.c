/*
 * Program: BF1942_r.exe
 * Function: FUN_005efb1d
 * Entry: 005efb1d
 * Naming: address-based
 */


void FUN_005efb1d(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  uint local_c;
  char local_5;
  
  if (DAT_00c4ccd0 != '\0') {
    FUN_00695cfb();
    uVar2 = FUN_005ef058();
    thunk_FUN_0049d9a2();
    thunk_FUN_0049daf4();
    thunk_FUN_0049d853();
    FUN_005ef50d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"sun");
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x2c))();
    cVar1 = FUN_00601d45();
    if ((cVar1 == '\0') && (*(char *)(*(int *)(in_ECX + 0xec) + 0x11c) == '\0')) {
      local_5 = '\0';
    }
    else {
      local_5 = '\x01';
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (local_5 != '\0') {
      FUN_005ef906();
      local_10 = (uVar2 >> 2) - 1;
      local_c = 0;
      if (local_10 != 0) {
        iVar3 = 0;
        do {
          FUN_00697d53();
          (**(code **)(*DAT_00c549c4 + 0x8c))(7,1,DAT_00bfdba4,*(int *)(in_ECX + 0x108) + iVar3);
          local_c = local_c + 1;
          iVar3 = iVar3 + 0xa0;
        } while (local_c < local_10);
      }
    }
    FUN_00695daa();
  }
  return;
}


