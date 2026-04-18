// Function: FUN_00470400
// Address: 00470400


undefined4 __thiscall
FUN_00470400(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *_Str;
  char *_Str_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  int local_4;
  
  iVar1 = param_3;
  _Str = (char *)(param_3 + 4);
  _Str_00 = _Str;
  if (0xf < *(uint *)(param_3 + 0x18)) {
    _Str_00 = *(char **)_Str;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,param_2);
  iVar2 = atoi(_Str_00);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_3c);
  local_4 = iVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  piVar3 = (int *)FUN_00403ce0(&param_3,local_20);
  iVar2 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    _Str = *(char **)_Str;
  }
  atoi(_Str);
  if (iVar2 == *(int *)(param_1 + 0x50)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar2 + 0x2c) + 0x3c);
}


