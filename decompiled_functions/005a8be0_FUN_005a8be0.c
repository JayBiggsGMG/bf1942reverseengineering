// Function: FUN_005a8be0
// Address: 005a8be0


uint __thiscall
FUN_005a8be0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar2;
  size_t _MaxCount;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x24cc) != 0) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x440);
    do {
      _MaxCount = *(size_t *)(param_2 + 0x14);
      _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_2);
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(this);
      iVar1 = _strnicmp(_Str1,_Str2,_MaxCount);
      if (iVar1 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      this = this + 0x20;
    } while (uVar2 < *(uint *)(param_1 + 0x24cc));
  }
  return 0x200;
}


