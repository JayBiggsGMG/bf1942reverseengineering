/*
 * Program: BF1942_r.exe
 * Function: FUN_008100c7
 * Entry: 008100c7
 * Naming: address-based
 */


undefined4 FUN_008100c7(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  float10 fVar5;
  float fVar6;
  char *pcVar7;
  float fVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_8c [128];
  int local_c;
  char *local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,3);
  piVar1 = DAT_00d349e0;
  p_Var10 = endl_exref;
  iVar2 = (**(code **)(*DAT_00d349e0 + 0x48))();
  pbVar3 = std::operator<<(local_8c,"Number of vehicle types: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  p_Var10 = endl_exref;
  iVar2 = (**(code **)(*piVar1 + 4))();
  pbVar3 = std::operator<<(local_8c,"Maximum number of bots: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  p_Var10 = endl_exref;
  iVar2 = (**(code **)(*piVar1 + 8))();
  pbVar3 = std::operator<<(local_8c,"Number of behaviours: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  pcVar9 = ")";
  p_Var10 = endl_exref;
  fVar5 = (float10)(**(code **)(*piVar1 + 0x10))();
  fVar8 = (float)fVar5;
  pcVar7 = ", ";
  fVar5 = (float10)(**(code **)(*piVar1 + 0xc))();
  fVar6 = (float)fVar5;
  pbVar3 = std::operator<<(local_8c,"World size (x,z): (");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar6);
  pbVar3 = std::operator<<(pbVar3,pcVar7);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar8);
  pbVar3 = std::operator<<(pbVar3,pcVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  local_8 = (char *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x48))();
  if (0 < iVar2) {
    do {
      p_Var10 = (_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
                 *)&DAT_00b07a44;
      pcVar7 = local_8;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00d349e0 + 0x50))(local_8,&DAT_00b07a44,endl_exref);
      pbVar3 = std::operator<<(local_8c,"Vehicle \'");
      pbVar3 = std::operator<<(pbVar3,pbVar4);
      pbVar3 = std::operator<<(pbVar3,pcVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
      p_Var10 = endl_exref;
      pbVar3 = std::operator<<(local_8c,"{");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
      local_c = 0;
      iVar2 = (**(code **)(*piVar1 + 8))();
      if (0 < iVar2) {
        do {
          pcVar7 = ", ";
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00809037(local_b0,local_c);
          pbVar3 = std::operator<<(local_8c,"  ");
          pbVar3 = std::operator<<(pbVar3,pbVar4);
          std::operator<<(pbVar3,pcVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
          iVar2 = (**(code **)(*piVar1 + 0x20))(local_8,local_c);
          pcVar7 = "HasGenerator=TRUE";
          if (iVar2 == 0) {
            pcVar7 = "HasGenerator=FALSE";
          }
          p_Var10 = endl_exref;
          pbVar3 = std::operator<<(local_8c,pcVar7);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
          local_c = local_c + 1;
          iVar2 = (**(code **)(*piVar1 + 8))();
        } while (local_c < iVar2);
      }
      local_8 = local_8 + 1;
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    } while ((int)local_8 < iVar2);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_94);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_94);
  return param_1;
}


