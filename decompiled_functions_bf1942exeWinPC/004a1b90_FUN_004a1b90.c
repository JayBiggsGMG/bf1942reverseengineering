// Function: FUN_004a1b90
// Address: 004a1b90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004a1b90(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  float *pfVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *piVar8;
  char *pcVar9;
  char cVar10;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var11;
  float fStack_b0;
  int local_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [20];
  undefined4 uStack_94;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [8]
  ;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  local_ac = param_1;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  pcVar9 = " ";
  p_Var11 = endl_exref;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(param_1 + -0x20) + 0x14))();
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                           "Object.create ");
  pbVar4 = std::operator<<(pbVar4,pbVar3);
  pbVar4 = std::operator<<(pbVar4,pcVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var11);
  piVar8 = (int *)(param_1 + -0x6c);
  iVar5 = (**(code **)(*(int *)(param_1 + -0x6c) + 0x2c))();
  if (*(int *)(iVar5 + 0x14) != 0) {
    p_Var11 = endl_exref;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar8 + 0x2c))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "Object.name ");
    pbVar4 = std::operator<<(pbVar4,pbVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var11);
  }
  pfVar6 = (float *)(**(code **)(*piVar8 + 0x34))();
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                           "Object.absolutePosition ");
  cVar10 = '/';
  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*pfVar6);
  std::operator<<(pbVar7,cVar10);
  cVar10 = '/';
  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,pfVar6[1]);
  std::operator<<(pbVar7,cVar10);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,pfVar6[2]);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,endl_exref);
  (**(code **)(*piVar8 + 0x3c))();
  pfVar6 = (float *)FUN_00488e50();
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fStack_b0 = pfVar6[2];
  if (((fVar1 != _DAT_008c41ac) || (fVar2 != _DAT_008c41ac)) || (fStack_b0 != _DAT_008c41ac)) {
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "Object.rotation ");
    cVar10 = '/';
    pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar1);
    std::operator<<(pbVar7,cVar10);
    cVar10 = '/';
    pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar2);
    std::operator<<(pbVar7,cVar10);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fStack_b0);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,endl_exref);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_80);
  iVar5 = *param_2;
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_a8);
  (**(code **)(iVar5 + 0x10))(pcVar9,uStack_94);
  piVar8 = *(int **)((int)fVar2 + -0x10);
  if ((piVar8 != (int *)0x0) && (piVar8 != (int *)0x0)) {
    piVar8 = (int *)(**(code **)(*piVar8 + 8))(DAT_008fef94);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xc))(param_2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &fStack_b0);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_88);
  return 1;
}


