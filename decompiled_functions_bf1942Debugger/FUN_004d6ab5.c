/*
 * Program: BF1942_r.exe
 * Function: FUN_004d6ab5
 * Entry: 004d6ab5
 * Naming: address-based
 */


undefined4 FUN_004d6ab5(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var6;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_88 [128];
  int local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,3);
  iVar2 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_8 = **(int **)(iVar2 + 4);
  if ((int *)local_8 != *(int **)(iVar2 + 4)) {
    do {
      iVar1 = *(int *)(local_8 + 0x10);
      if (((iVar1 != 0) && (*(int **)(iVar1 + 0x4c) != (int *)0x0)) &&
         (iVar3 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar3 == 0x94a5)) {
        uVar5 = *(uint *)(iVar1 + 0x48);
        p_Var6 = endl_exref;
        pbVar4 = std::operator<<(local_88,"id");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var6);
      }
      thunk_FUN_0042936f();
    } while (local_8 != *(int *)(iVar2 + 4));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_90);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_90);
  return param_1;
}


