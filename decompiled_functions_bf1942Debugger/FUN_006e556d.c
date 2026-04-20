/*
 * Program: BF1942_r.exe
 * Function: FUN_006e556d
 * Entry: 006e556d
 * Naming: address-based
 */


void FUN_006e556d(undefined4 param_1)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar3;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006e5015(local_20,param_1);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_20);
  uVar3 = 0;
  if (0 < (int)uVar1) {
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](local_20,uVar3);
      if (*pcVar2 == '\\') {
        lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_20,(uint)local_3c,0);
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        CreateDirectoryA(pcVar2,lpSecurityAttributes);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)uVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


