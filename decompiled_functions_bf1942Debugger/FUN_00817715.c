/*
 * Program: BF1942_r.exe
 * Function: FUN_00817715
 * Entry: 00817715
 * Naming: address-based
 */


undefined4 FUN_00817715(undefined4 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var6;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_94 [128];
  int local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_10 = in_ECX;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,3);
  for (local_8 = *(int **)(in_ECX + 0x14); local_8 != *(int **)(in_ECX + 0x18);
      local_8 = local_8 + 1) {
    local_14 = *local_8;
    if (local_14 != 0) {
      p_Var6 = endl_exref;
      iVar1 = FUN_00831b13();
      pcVar5 = " ";
      local_c = FUN_00831b2c();
      pcVar4 = " ";
      FUN_00831b29();
      pcVar3 = " ";
      pbVar2 = std::operator<<(local_94,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(local_14 + 0x14));
      std::operator<<(pbVar2,pcVar3);
      pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
      std::operator<<(pbVar2,pcVar4);
      pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
      pbVar2 = std::operator<<(pbVar2,pcVar5);
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar1);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var6);
    }
    in_ECX = local_10;
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_9c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_9c);
  return param_1;
}


