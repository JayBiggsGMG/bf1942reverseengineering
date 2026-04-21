// Function: FUN_004014e0
// Address: 004014e0


undefined4 FUN_004014e0(undefined4 param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *_Str1;
  uint in_stack_0000001c;
  
  iVar2 = FUN_0069c620();
  _Str1 = (char *)(iVar2 + 4);
  pcVar3 = _Str1;
  if (0xf < *(uint *)(iVar2 + 0x18)) {
    pcVar3 = *(char **)_Str1;
  }
  iVar4 = _strnicmp(pcVar3,"filter_all",*(size_t *)(iVar2 + 0x14));
  if ((iVar4 != 0) && (*(size_t *)(iVar2 + 0x14) != 0)) {
    pcVar3 = param_2;
    if (in_stack_0000001c < 0x10) {
      pcVar3 = (char *)&param_2;
    }
    if (0xf < *(uint *)(iVar2 + 0x18)) {
      _Str1 = *(char **)_Str1;
    }
    iVar4 = _strnicmp(_Str1,pcVar3,*(size_t *)(iVar2 + 0x14));
    if (iVar4 != 0) goto LAB_00401631;
  }
  if ((((*(char *)(iVar2 + 0x1c) == '\0') ||
       (bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0x00000090,"1"), !bVar1)) &&
      ((*(char *)(iVar2 + 0x1d) == '\0' ||
       (((bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000074,(char *)((int)&DAT_008c3846 + 2)), !bVar1 &&
         (bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000074,"0"), !bVar1)) &&
        (bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x00000074,"(NONE)"), !bVar1)))))) &&
     ((((*(char *)(iVar2 + 0x1e) == '\0' ||
        (bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x000000c8,"0"), !bVar1)) &&
       ((*(char *)(iVar2 + 0x20) == '\0' ||
        (bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x00000058,"1"), !bVar1)))) &&
      (((*(char *)(iVar2 + 0x21) == '\0' ||
        (bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x0000003c,"1"), !bVar1)) &&
       ((*(char *)(iVar2 + 0x22) == '\0' ||
        (bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x00000020,"1"), !bVar1)))))))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x0000003c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000058);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000074);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000090);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x000000ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x000000c8);
    return 1;
  }
LAB_00401631:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000003c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000058);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000074);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000090);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x000000ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x000000c8);
  return 0;
}


