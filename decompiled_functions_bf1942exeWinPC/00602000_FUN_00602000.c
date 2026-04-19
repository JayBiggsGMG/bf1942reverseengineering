// Function: FUN_00602000
// Address: 00602000


int __thiscall FUN_00602000(int param_1,char *param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  char *_Str2;
  
  for (iVar2 = *(int *)(param_1 + 0x5c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x60)) {
    _Str2 = param_2;
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(iVar2 + 0x28));
    iVar1 = _stricmp(_Str1,_Str2);
    if (iVar1 == 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_00664aa0(*(undefined1 *)(param_1 + 0x4a8));
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x4ac);
    return iVar2;
  }
  return 0;
}


