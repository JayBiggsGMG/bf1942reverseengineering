/*
 * Program: BF1942_r.exe
 * Function: FUN_005c4fa3
 * Entry: 005c4fa3
 * Naming: address-based
 */


bool FUN_005c4fa3(int *param_1)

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
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,2);
  piVar1 = (int *)(in_ECX + -4);
  p_Var5 = (_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
            *)(**(code **)(*piVar1 + 0x14))(endl_exref);
  iVar2 = *DAT_00c285d8;
  pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            &DAT_00af4358;
  pcVar6 = (char *)(**(code **)(*piVar1 + 0xc))();
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(iVar2 + 0x14))();
  pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                           "ObjectTemplate.create ");
  pbVar8 = std::operator<<(pbVar8,pbVar7);
  pbVar8 = std::operator<<(pbVar8,pcVar6);
  pbVar8 = std::operator<<(pbVar8,pbVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x20));
  if (uVar9 != 0) {
    p_Var5 = endl_exref;
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x4c))();
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "ObjectTemplate.setNetworkableInfo ");
    pbVar8 = std::operator<<(pbVar8,pbVar7);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 1) != 0) {
    p_Var5 = endl_exref;
    bVar3 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)(bVar3 & 1);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "ObjectTemplate.saveInSeparateFile ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 2) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 1) & 1);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "ObjectTemplate.createNotInGrid ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 4) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 2) & 1);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "ObjectTemplate.createInvisible ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 8) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 3) & 1);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "ObjectTemplate.createVisibleInEditor ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  uVar9 = (**(code **)(*piVar1 + 0x20))();
  if ((uVar9 & 0x10) != 0) {
    p_Var5 = endl_exref;
    uVar9 = (**(code **)(*piVar1 + 0x20))();
    bVar4 = (bool)((byte)(uVar9 >> 4) & 1);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "ObjectTemplate.isNotSaveable ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,bVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,p_Var5);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a0);
  iVar2 = *param_1;
  uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_20);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  uVar9 = (**(code **)(iVar2 + 0x10))(pcVar6,uVar9);
  uVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                     (local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a0);
  return uVar9 == uVar10;
}


