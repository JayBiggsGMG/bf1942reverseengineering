/*
 * Program: BF1942_r.exe
 * Function: FUN_008a51b6
 * Entry: 008a51b6
 * Naming: address-based
 */


uint FUN_008a51b6(int *param_1)

{
  uint in_EAX;
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    do {
      iVar1 = 0;
      if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
        iVar1 = **(int **)(in_ECX + 0x48);
      }
      in_EAX = *(uint *)(iVar1 + 8);
    } while ((*(uint *)(in_ECX + 0x40) <= in_EAX) &&
            (in_EAX = FUN_008a447a(), *(int *)(in_ECX + 0x4c) != 0));
    if (*(int *)(in_ECX + 0x4c) != 0) {
      iVar1 = 0;
      if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
        iVar1 = **(int **)(in_ECX + 0x48);
      }
      *param_1 = *(int *)(iVar1 + 8);
      FUN_008a447a();
      if (*(char *)(*(int *)(in_ECX + 0x54) + 4 + *param_1 * 8) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"!m_resources[handle].second");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AI\\AIPathfinding.cpp");
        iVar1 = FUN_006018db(3,local_3c,0x790,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Resource already required");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      iVar1 = *param_1;
      *(undefined1 *)(*(int *)(in_ECX + 0x54) + 4 + iVar1 * 8) = 1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


