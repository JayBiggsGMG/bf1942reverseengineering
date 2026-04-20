/*
 * Program: BF1942_r.exe
 * Function: FUN_00692b86
 * Entry: 00692b86
 * Naming: address-based
 */


int FUN_00692b86(char *param_1)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  int in_ECX;
  char *_Str2;
  
  iVar2 = *(int *)(in_ECX + 0x5c);
  while( true ) {
    if (iVar2 == 0) {
      iVar2 = FUN_0072ae27(*(undefined1 *)(in_ECX + 0x4a8));
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(in_ECX + 0x5c);
        *(int *)(in_ECX + 0x5c) = iVar2;
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(in_ECX + 0x4ac);
      }
      return iVar2;
    }
    _Str2 = param_1;
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(iVar2 + 0x28));
    iVar1 = _stricmp(_Str1,_Str2);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 0x60);
  }
  return iVar2;
}


