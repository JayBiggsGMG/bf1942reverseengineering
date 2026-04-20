/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4bbe
 * Entry: 006c4bbe
 * Naming: address-based
 */


int FUN_006c4bbe(int param_1,int param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  do {
    if (param_3 == '\0') {
      iVar2 = *(int *)(in_ECX + 0x1c);
      if (param_1 < iVar2) {
        if (param_1 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"fromIndex >= 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Engine\\Core\\MemoryPoolIndexable.cpp");
          FUN_006018db(3,local_3c,0xc0,local_20);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        }
        param_3 = '\x01';
        goto LAB_006c4c37;
      }
    }
    else {
LAB_006c4c37:
      iVar2 = *(int *)(in_ECX + 0x1c);
      for (; param_1 < iVar2; param_1 = param_1 + 1) {
        cVar1 = FUN_006c4986(param_1);
        if (cVar1 != '\0') {
          return param_2 + param_1;
        }
      }
    }
    in_ECX = *(int *)(in_ECX + 8);
    if (in_ECX == 0) {
      return -1;
    }
    param_2 = param_2 + iVar2;
    param_1 = param_1 - iVar2;
  } while( true );
}


