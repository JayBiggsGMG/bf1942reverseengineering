/*
 * Program: BF1942_r.exe
 * Function: FUN_00420352
 * Entry: 00420352
 * Naming: address-based
 */


bool FUN_00420352(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 **local_1c [4];
  int local_c;
  uint local_8;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,2);
  piVar8 = (int *)(in_ECX + -4);
  p_Var3 = (_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
            *)(**(code **)(*piVar8 + 0x18))(endl_exref);
  iVar7 = *DAT_00c285dc;
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00af4358;
  pcVar4 = (char *)(**(code **)(*piVar8 + 0xc))();
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(iVar7 + 0x40))();
  pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                           "BFPlayer.create ");
  pbVar6 = std::operator<<(pbVar6,pbVar5);
  pbVar6 = std::operator<<(pbVar6,pcVar4);
  pbVar6 = std::operator<<(pbVar6,pbVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var3);
  cVar1 = (**(code **)(*piVar8 + 0x20))(&DAT_00bfc9b0);
  if (cVar1 != '\0') {
    p_Var3 = endl_exref;
    uVar2 = (**(code **)(*piVar8 + 0x20))(&DAT_00bfc9b0);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "BFPlayer.isAi ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(bool)uVar2)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var3);
  }
  cVar1 = (**(code **)(*piVar8 + 0x20))(&DAT_00c285e4);
  if (cVar1 != '\0') {
    p_Var3 = endl_exref;
    uVar2 = (**(code **)(*piVar8 + 0x20))(&DAT_00c285e4);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "BFPlayer.isNetwork ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(bool)uVar2)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var3);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a0);
  if (local_8 < 0x10) {
    local_1c[0] = local_1c;
  }
  iVar7 = (**(code **)(*param_1 + 0x10))(local_1c[0],local_c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a0);
  return iVar7 == local_c;
}


