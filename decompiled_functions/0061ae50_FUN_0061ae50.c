// Function: FUN_0061ae50
// Address: 0061ae50


undefined4 __thiscall
FUN_0061ae50(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_3)

{
  undefined4 *puVar1;
  char *_Str2;
  int iVar2;
  undefined4 *puVar3;
  
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_2);
  iVar2 = FUN_0061ad80();
  puVar1 = *(undefined4 **)(iVar2 * 0x10 + 0x10 + param_1);
  puVar3 = *(undefined4 **)(iVar2 * 0x10 + param_1 + 0xc);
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


