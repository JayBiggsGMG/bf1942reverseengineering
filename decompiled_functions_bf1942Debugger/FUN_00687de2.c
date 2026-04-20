/*
 * Program: BF1942_r.exe
 * Function: FUN_00687de2
 * Entry: 00687de2
 * Naming: address-based
 */


undefined4
FUN_00687de2(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar2;
  char *_Str1;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  size_t _MaxCount;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [136];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
  iVar1 = DAT_00c285d8;
  if (*(undefined4 **)(DAT_00c285d8 + 0x28) == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)**(undefined4 **)(DAT_00c285d8 + 0x28);
  }
  if (piVar5 != *(int **)(DAT_00c285d8 + 0x28)) {
    do {
      _MaxCount = *(size_t *)(param_2 + 0x14);
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)piVar5[2] + 0x14))();
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_2);
      iVar3 = _strnicmp(_Str1,pcVar2,_MaxCount);
      if (iVar3 == 0) {
        pcVar2 = "\n";
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057b9fb();
        std::operator<<(pbVar4,pcVar2);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(iVar1 + 0x28));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_8c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_8c);
  return param_1;
}


