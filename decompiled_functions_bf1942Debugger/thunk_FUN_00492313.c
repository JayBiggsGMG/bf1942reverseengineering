/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492313
 * Entry: 004010aa
 * Naming: address-based
 */


void thunk_FUN_00492313(void)

{
  int iVar1;
  char *pcVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  iVar1 = thunk_FUN_0046fbdc(abStack_20);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    pcVar2 = (char *)(iVar1 + 4);
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  iVar1 = _stricmp(pcVar2,"XPack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (iVar1 == 0) {
    *in_ECX = 0x52382184;
  }
  else {
    iVar1 = thunk_FUN_0046fbdc(abStack_20);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar2 = (char *)(iVar1 + 4);
    }
    else {
      pcVar2 = *(char **)(iVar1 + 4);
    }
    iVar1 = _stricmp(pcVar2,"XPack2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    *in_ECX = (-(uint)(iVar1 == 0) & 0x295010f8) + 0x48128321;
  }
  return;
}


