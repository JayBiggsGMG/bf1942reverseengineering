/*
 * Program: BF1942_r.exe
 * Function: FUN_008a226a
 * Entry: 008a226a
 * Naming: address-based
 */


char FUN_008a226a(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  local_5 = '\x01';
  pcVar2 = (char *)(**(code **)(*DAT_00c06104 + 0x7c))("Pathfinding/");
  std::operator+(local_24,pcVar2);
  uVar5 = 0;
  iVar3 = FUN_008a05ea();
  if (iVar3 != 0) {
    do {
      if (local_5 == '\0') {
LAB_008a22cb:
        local_5 = '\0';
      }
      else {
        cVar1 = FUN_008cbab5(local_24);
        if (cVar1 == '\0') goto LAB_008a22cb;
        local_5 = '\x01';
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_008a05ea();
    } while (uVar5 < uVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return local_5;
}


