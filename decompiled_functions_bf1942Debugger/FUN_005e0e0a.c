/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0e0a
 * Entry: 005e0e0a
 * Naming: address-based
 */


bool FUN_005e0e0a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int *param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  float *pfVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  undefined4 uVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [140]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  float local_8;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,2);
  pbVar7 = param_1;
  p_Var10 = endl_exref;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_b8,
                           "ObjectTemplate.addTemplate ");
  pbVar1 = std::operator<<(pbVar1,pbVar7);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var10);
  iVar8 = *(int *)(param_1 + 0x1c);
  if (iVar8 != -1) {
    p_Var10 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_b8,
                             "ObjectTemplate.setInputId ");
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var10);
  }
  pbVar7 = param_1 + 0x54;
  if ((((*(float *)pbVar7 < -0.0001) || (0.0001 < *(float *)pbVar7)) ||
      (*(float *)(param_1 + 0x58) < -0.0001)) ||
     (((0.0001 < *(float *)(param_1 + 0x58) || (*(float *)(param_1 + 0x5c) < -0.0001)) ||
      (0.0001 < *(float *)(param_1 + 0x5c))))) {
    p_Var10 = endl_exref;
    FUN_006b8b0b(*(float *)pbVar7,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
                 0x3c23d70a);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_b8,
                    "ObjectTemplate.setPosition ");
    pbVar1 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var10);
  }
  pfVar2 = (float *)FUN_004dd0d2();
  local_10 = *pfVar2;
  local_c = pfVar2[1];
  local_8 = pfVar2[2];
  if (((local_10 < -0.0001) || (0.0001 < local_10)) ||
     ((local_c < -0.0001 || (((0.0001 < local_c || (local_8 < -0.0001)) || (0.0001 < local_8)))))) {
    uVar9 = 0x3c23d70a;
    p_Var10 = endl_exref;
    puVar3 = (undefined4 *)FUN_004dd0d2(0x3c23d70a);
    FUN_006b8b0b(*puVar3,puVar3[1],puVar3[2],uVar9);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_b8,
                    "ObjectTemplate.setRotation ");
    pbVar1 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var10);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_b8);
  iVar8 = *param_2;
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_2c);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_2c);
  uVar4 = (**(code **)(iVar8 + 0x10))(pcVar5,uVar4);
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_b8);
  return uVar4 == uVar6;
}


