// Function: FUN_005036d0
// Address: 005036d0


undefined4 __thiscall
FUN_005036d0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *_Str2;
  char *_Str1;
  int iVar5;
  
  uVar4 = FUN_00502e60();
  uVar1 = param_1[1];
  puVar2 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(*param_1 + (uVar4 % uVar1) * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(puVar3 + 1));
    iVar5 = _stricmp(_Str1,_Str2);
    if (iVar5 == 0) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + (uVar4 % uVar1) * 4) = *puVar3;
  }
  else {
    *puVar2 = *puVar3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar3 + 1));
  FUN_0045bb60(puVar3);
  return 1;
}


