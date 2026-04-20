/*
 * Program: BF1942_r.exe
 * Function: FUN_004d5c13
 * Entry: 004d5c13
 * Naming: address-based
 */


undefined4 FUN_004d5c13(undefined4 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  undefined4 *puVar3;
  uint uVar4;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_84 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
  if (*(undefined4 **)(in_ECX + 0x40) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x40);
  }
  for (; puVar3 != *(undefined4 **)(in_ECX + 0x40); puVar3 = (undefined4 *)*puVar3) {
    iVar1 = thunk_FUN_0042029c();
    uVar4 = *(uint *)(iVar1 + 0x48);
    p_Var5 = endl_exref;
    pbVar2 = std::operator<<(local_84,"id");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var5);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_8c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_8c);
  return param_1;
}


