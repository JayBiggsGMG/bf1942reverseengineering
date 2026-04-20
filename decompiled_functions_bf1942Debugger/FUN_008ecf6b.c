/*
 * Program: BF1942_r.exe
 * Function: FUN_008ecf6b
 * Entry: 008ecf6b
 * Naming: address-based
 */


undefined4
FUN_008ecf6b(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  char *_Str2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    _Str2 = (char *)(param_1 + 4);
  }
  else {
    _Str2 = *(char **)(param_1 + 4);
  }
  iVar2 = FUN_008ec888();
  iVar2 = iVar2 * 0x10 + in_ECX;
  puVar3 = *(undefined4 **)(iVar2 + 4);
  puVar1 = *(undefined4 **)(iVar2 + 8);
  while( true ) {
    if (puVar1 <= puVar3) {
      return 0;
    }
    iVar2 = _stricmp((char *)*puVar3,_Str2);
    if (iVar2 == 0) break;
    puVar3 = puVar3 + 2;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=(param_2,(ushort *)puVar3[1]);
  return 1;
}


