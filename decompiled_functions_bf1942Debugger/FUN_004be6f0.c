/*
 * Program: BF1942_r.exe
 * Function: FUN_004be6f0
 * Entry: 004be6f0
 * Naming: address-based
 */


undefined4
FUN_004be6f0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  int iVar1;
  char *_Str;
  int *piVar2;
  char *_Str_00;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [20];
  undefined4 uStack_44;
  undefined1 *puStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  undefined1 local_c [4];
  int local_8;
  
  _Str_00 = (char *)(param_2 + 4);
  _Str = _Str_00;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    _Str = *(char **)_Str_00;
  }
  puStack_40 = (undefined1 *)0x4be718;
  atoi(_Str);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,param_1);
  thunk_FUN_0041be28(local_2c);
  puStack_40 = local_c;
  uStack_44 = 0x4be741;
  piVar2 = (int *)FUN_004be199();
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (0xf < *(uint *)(param_2 + 0x18)) {
    _Str_00 = *(char **)_Str_00;
  }
  puStack_40 = (undefined1 *)0x4be75a;
  atoi(_Str_00);
  if (iVar1 == *(int *)(local_8 + 0x50)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x3c);
  }
  return uVar3;
}


