// Function: FUN_0059bea0
// Address: 0059bea0


undefined4 __thiscall
FUN_0059bea0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *_Str2;
  char *_Str1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  this = param_2;
  iVar4 = *(int *)(param_1 + 0x8f8);
  if (-1 < iVar4) {
    piVar3 = (int *)(iVar4 * 0x94 + 0x330 + param_1);
    local_4 = param_1;
    do {
      param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00446360(this);
      if (param_2 ==
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*piVar3) {
LAB_0059bf03:
        local_4 = *piVar3;
        piVar2 = &local_4;
      }
      else {
        _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(param_2 + 0xc);
        _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(this);
        iVar1 = _stricmp(_Str1,_Str2);
        if (iVar1 < 0) goto LAB_0059bf03;
        piVar2 = (int *)&param_2;
      }
      if (*piVar2 != *piVar3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(*piVar2 + 0x28));
        return 1;
      }
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -0x25;
    } while (-1 < iVar4);
  }
  return 0;
}


