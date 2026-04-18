// Function: FUN_005f8ae0
// Address: 005f8ae0


undefined4 FUN_005f8ae0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [136];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  iVar3 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if (*(int *)(piVar2[4] + 0x4c) != 0) {
      pcVar5 = "\n";
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00509400();
      std::operator<<(pbVar4,pcVar5);
    }
    FUN_00742f70();
    piVar1 = *(int **)(iVar3 + 4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


