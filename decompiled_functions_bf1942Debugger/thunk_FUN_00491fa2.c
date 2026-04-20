/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491fa2
 * Entry: 00406320
 * Naming: address-based
 */


void thunk_FUN_00491fa2(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  iVar1 = thunk_FUN_0046fbdc(abStack_20);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    pcVar2 = (char *)(iVar1 + 4);
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  iVar1 = _stricmp(pcVar2,"xpack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (iVar1 == 0) {
    *in_ECX = 0x2c9;
  }
  else {
    iVar1 = thunk_FUN_0046fbdc(abStack_20);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar2 = (char *)(iVar1 + 4);
    }
    else {
      pcVar2 = *(char **)(iVar1 + 4);
    }
    iVar1 = _stricmp(pcVar2,"xpack2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    if (iVar1 == 0) {
      *in_ECX = 0x30f;
    }
  }
  return;
}


