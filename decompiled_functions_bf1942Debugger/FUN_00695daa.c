/*
 * Program: BF1942_r.exe
 * Function: FUN_00695daa
 * Entry: 00695daa
 * Naming: address-based
 */


void FUN_00695daa(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar3 = 0;
  if (*(int *)(DAT_00c6b25c + 0x280) != 0) {
    iVar4 = 0x80;
    puVar2 = DAT_00c6b25c;
    do {
      if ((&DAT_00c6b1d0)[*(int *)(puVar2 + iVar4)] == '\0') {
        (&DAT_00c6b1d0)[*(int *)(puVar2 + iVar4)] = '\x01';
        if (0x7f < *(uint *)(puVar2 + iVar4)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"m_topStack->m_dirtyStateList[i] < NumStates");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Engine\\Rend\\States.cpp");
          iVar1 = FUN_006018db(3,local_3c,0x160,local_20);
          uVar5 = *(uint *)(DAT_00c6b25c + iVar4);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"Setting invalid state:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          puVar2 = DAT_00c6b25c;
        }
        (&DAT_00c6afd0)[DAT_00c6afcc] = *(undefined4 *)(puVar2 + iVar4);
        DAT_00c6afcc = DAT_00c6afcc + 1;
        if (0x7f < DAT_00c6afcc) {
          DAT_00c6afcc = 0x7f;
        }
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < *(uint *)(puVar2 + 0x280));
  }
  DAT_00c6b254 = DAT_00c6b254 + -1;
  DAT_00c6b25c = &DAT_00c6a988 + DAT_00c6b254 * 0x930;
  return;
}


