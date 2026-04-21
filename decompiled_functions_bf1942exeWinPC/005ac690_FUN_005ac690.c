// Function: FUN_005ac690
// Address: 005ac690


undefined4 * __thiscall
FUN_005ac690(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *_Str2;
  char *_Str1;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  cVar1 = *(char *)((int)puVar5[1] + 0x2d);
  puVar2 = (undefined4 *)puVar5[1];
  while (cVar1 == '\0') {
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(puVar2 + 3));
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
    iVar3 = _stricmp(_Str1,_Str2);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)*puVar2;
      puVar5 = puVar2;
    }
    else {
      puVar4 = (undefined4 *)puVar2[2];
    }
    puVar2 = puVar4;
    cVar1 = *(char *)((int)puVar4 + 0x2d);
  }
  return puVar5;
}


