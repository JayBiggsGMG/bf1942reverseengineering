// Function: FUN_00729700
// Address: 00729700


undefined4 FUN_00729700(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  char *pcVar8;
  float fVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  char *pcVar11;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_a0 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_9c [124];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,3);
  piVar1 = DAT_00a89778;
  p_Var10 = endl_exref;
  iVar2 = (**(code **)(*DAT_00a89778 + 0x48))();
  pbVar3 = std::operator<<(abStack_9c,"Number of vehicle types: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  p_Var10 = endl_exref;
  iVar2 = (**(code **)(*piVar1 + 4))();
  pbVar3 = std::operator<<(abStack_9c,"Maximum number of bots: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  p_Var10 = endl_exref;
  iVar2 = (**(code **)(*piVar1 + 8))();
  pbVar3 = std::operator<<(abStack_9c,"Number of behaviours: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  pcVar11 = ")";
  p_Var10 = endl_exref;
  fVar6 = (float10)(**(code **)(*piVar1 + 0x10))();
  fVar9 = (float)fVar6;
  pcVar8 = ", ";
  fVar6 = (float10)(**(code **)(*piVar1 + 0xc))();
  fVar7 = (float)fVar6;
  pbVar3 = std::operator<<(abStack_9c,"World size (x,z): (");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar9);
  pbVar3 = std::operator<<(pbVar3,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
  pcVar8 = (char *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x48))();
  if (0 < iVar2) {
    do {
      p_Var10 = (_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
                 *)&DAT_008d3654;
      pcVar11 = pcVar8;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00a89778 + 0x50))(pcVar8,&DAT_008d3654,endl_exref);
      pbVar3 = std::operator<<(abStack_a0,"Vehicle \'");
      pbVar3 = std::operator<<(pbVar3,pbVar4);
      pbVar3 = std::operator<<(pbVar3,pcVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
      p_Var10 = endl_exref;
      pbVar3 = std::operator<<(abStack_a0,"{");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
      iVar5 = 0;
      iVar2 = (**(code **)(*piVar1 + 8))();
      if (0 < iVar2) {
        do {
          pcVar11 = ", ";
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00726200(abStack_20,iVar5);
          pbVar3 = std::operator<<(abStack_a0,"  ");
          pbVar3 = std::operator<<(pbVar3,pbVar4);
          std::operator<<(pbVar3,pcVar11);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          iVar2 = (**(code **)(*piVar1 + 0x20))(pcVar8,iVar5);
          pcVar11 = "HasGenerator=TRUE";
          if (iVar2 == 0) {
            pcVar11 = "HasGenerator=FALSE";
          }
          p_Var10 = endl_exref;
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   &stack0xffffff58,pcVar11);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var10);
          iVar5 = iVar5 + 1;
          iVar2 = (**(code **)(*piVar1 + 8))();
        } while (iVar5 < iVar2);
      }
      pcVar8 = pcVar8 + 1;
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    } while ((int)pcVar8 < iVar2);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a4);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a4);
  return param_1;
}


