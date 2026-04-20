/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec369
 * Entry: 006ec369
 * Naming: address-based
 */


undefined4 FUN_006ec369(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int in_EDX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  local_c = in_ECX;
  do {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](local_c,uVar4);
    cVar1 = *pcVar2;
    if (((cVar1 == '\0') || (cVar1 == '\\')) || (cVar1 == '/')) {
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr(local_c,(uint)local_28,local_8);
      thunk_FUN_0042fe2d(*(undefined4 *)(in_EDX + 4),uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      local_8 = uVar4 + 1;
      if (cVar1 == '\0') {
        return *(undefined4 *)(in_EDX + 8);
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


