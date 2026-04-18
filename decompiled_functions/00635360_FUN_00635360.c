// Function: FUN_00635360
// Address: 00635360


void FUN_00635360(undefined4 param_1)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar3;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00634fa0(local_38,param_1);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_38);
  uVar3 = 0;
  if (0 < (int)uVar1) {
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](local_38,uVar3);
      if (*pcVar2 == '\\') {
        lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_38,(uint)local_1c,0);
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        CreateDirectoryA(pcVar2,lpSecurityAttributes);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)uVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return;
}


