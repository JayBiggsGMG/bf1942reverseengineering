/*
 * Program: BF1942_r.exe
 * Function: FUN_00617d0c
 * Entry: 00617d0c
 * Naming: address-based
 */


uint FUN_00617d0c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  int in_ECX;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  size_t _MaxCount;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x24cc) != 0) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x440);
    do {
      _MaxCount = *(size_t *)(param_1 + 0x14);
      _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_1);
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(this);
      iVar1 = _strnicmp(_Str1,_Str2,_MaxCount);
      if (iVar1 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      this = this + 0x20;
    } while (uVar2 < *(uint *)(in_ECX + 0x24cc));
  }
  return 0x200;
}


