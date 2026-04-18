// Function: FUN_0054d2f0
// Address: 0054d2f0


bool __fastcall FUN_0054d2f0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  piVar1 = (int *)(param_1 + -4);
  p_Var5 = (_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
            *)(**(code **)(*(int *)(param_1 + -4) + 0x14))(endl_exref);
  iVar2 = *DAT_0097d768;
  pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            &DAT_008c391c;
  pcVar6 = (char *)(**(code **)(*piVar1 + 0xc))();
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(iVar2 + 0x14))();
  pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.create ");
  pbVar8 = std::operator<<(pbVar8,pbVar7);
  pbVar8 = std::operator<<(pbVar8,pcVar6);
  pbVar8 = std::operator<<(pbVar8,pbVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x20));
  if (uVar9 != 0) {
    p_Var5 = endl_exref;
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x4c))();
    pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.setNetworkableInfo ");
    pbVar8 = std::operator<<(pbVar8,pbVar7);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 1) != 0) {
    p_Var5 = endl_exref;
    bVar3 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)(bVar3 & 1);
    pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.saveInSeparateFile ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 2) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 1) & 1);
    pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.createNotInGrid ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 4) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 2) & 1);
    pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.createInvisible ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 8) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 3) & 1);
    pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.createVisibleInEditor ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 0x10) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 4) & 1);
    pbVar8 = std::operator<<(abStack_84,"ObjectTemplate.isNotSaveable ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             abStack_84);
  iVar2 = *unaff_retaddr;
  uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff60);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffff60);
  uVar9 = (**(code **)(iVar2 + 0x10))(pcVar6,uVar9);
  uVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffff58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff58);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_8c);
  return uVar9 == uVar10;
}


