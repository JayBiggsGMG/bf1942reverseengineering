// Function: FUN_007d9190
// Address: 007d9190


undefined4 __thiscall
FUN_007d9190(int param_1,int param_2,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *_Str2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    _Str2 = (char *)(param_2 + 4);
  }
  else {
    _Str2 = *(char **)(param_2 + 4);
  }
  iVar2 = FUN_0061ad80();
  puVar1 = *(undefined4 **)(iVar2 * 0x10 + 8 + param_1);
  puVar3 = *(undefined4 **)(iVar2 * 0x10 + param_1 + 4);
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
  ::operator=(param_3,(ushort *)puVar3[1]);
  return 1;
}


