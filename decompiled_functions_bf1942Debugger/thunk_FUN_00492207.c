/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492207
 * Entry: 004087f6
 * Naming: address-based
 */


undefined4 thunk_FUN_00492207(void)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_8;
  
  iVar1 = thunk_FUN_00472009(abStack_24);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    pcVar2 = (char *)(iVar1 + 4);
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  pcVar4 = "xpack1";
  iVar1 = _stricmp(pcVar2,"xpack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00472009(abStack_24);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar2 = (char *)(iVar1 + 4);
    }
    else {
      pcVar2 = *(char **)(iVar1 + 4);
    }
    pcVar4 = "xpack2";
    iVar1 = _stricmp(pcVar2,"xpack2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if (iVar1 != 0) {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (abStack_24,"bf1942");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbStack_8,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      return 0;
    }
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_24,pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbStack_8,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  return 1;
}


