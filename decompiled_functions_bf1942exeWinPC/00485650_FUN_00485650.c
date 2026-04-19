// Function: FUN_00485650
// Address: 00485650


undefined4 FUN_00485650(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  iVar4 = (**(code **)(*DAT_0097d764 + 0x2c))();
  piVar1 = *(int **)(iVar4 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (((iVar3 != 0) && (*(int **)(iVar3 + 0x4c) != (int *)0x0)) &&
       (iVar5 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(), iVar5 == DAT_008dcd3c)) {
      uVar7 = *(uint *)(iVar3 + 0x48);
      p_Var8 = endl_exref;
      pbVar6 = std::operator<<(abStack_80,"id");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var8);
    }
    FUN_00742f70();
    piVar1 = *(int **)(iVar4 + 4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


