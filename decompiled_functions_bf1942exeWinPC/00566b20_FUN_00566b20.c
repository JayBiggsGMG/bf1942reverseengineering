// Function: FUN_00566b20
// Address: 00566b20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00566b20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int *param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  float *pfVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int iVar10;
  undefined4 uVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  float local_b0;
  float local_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [32];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [8]
  ;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  pbVar9 = param_1;
  p_Var12 = endl_exref;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                           "ObjectTemplate.addTemplate ");
  pbVar1 = std::operator<<(pbVar1,pbVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var12);
  iVar10 = *(int *)(param_1 + 0x1c);
  if (iVar10 != -1) {
    p_Var12 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setInputId ");
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var12);
  }
  if ((((*(float *)(param_1 + 0x54) < _DAT_008fb17c) || (_DAT_008f8ba8 < *(float *)(param_1 + 0x54))
       ) || (*(float *)(param_1 + 0x58) < _DAT_008fb17c)) ||
     (((_DAT_008f8ba8 < *(float *)(param_1 + 0x58) || (*(float *)(param_1 + 0x5c) < _DAT_008fb17c))
      || (_DAT_008f8ba8 < *(float *)(param_1 + 0x5c))))) {
    p_Var12 = endl_exref;
    pfVar2 = (float *)FUN_006191b0(*(float *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
                                   *(undefined4 *)(param_1 + 0x5c),0x3c23d70a);
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setPosition ");
    cVar8 = '/';
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,*pfVar2);
    std::operator<<(pbVar3,cVar8);
    cVar8 = '/';
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,pfVar2[1]);
    std::operator<<(pbVar3,cVar8);
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,pfVar2[2]);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var12);
  }
  pfVar2 = (float *)FUN_00488e50();
  local_b0 = pfVar2[1];
  local_ac = pfVar2[2];
  if (((*pfVar2 < _DAT_008fb17c) || (_DAT_008f8ba8 < *pfVar2)) ||
     ((local_b0 < _DAT_008fb17c ||
      (((_DAT_008f8ba8 < local_b0 || (local_ac < _DAT_008fb17c)) || (_DAT_008f8ba8 < local_ac))))))
  {
    uVar11 = 0x3c23d70a;
    p_Var12 = endl_exref;
    puVar4 = (undefined4 *)FUN_00488e50(0x3c23d70a);
    pfVar2 = (float *)FUN_006191b0(*puVar4,puVar4[1],puVar4[2],uVar11);
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setRotation ");
    cVar8 = '/';
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,*pfVar2);
    std::operator<<(pbVar3,cVar8);
    cVar8 = '/';
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,pfVar2[1]);
    std::operator<<(pbVar3,cVar8);
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,pfVar2[2]);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var12);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_80);
  iVar10 = *param_2;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_a8);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_a8);
  uVar5 = (**(code **)(iVar10 + 0x10))(pcVar6,uVar5);
  uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_b0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_b0);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_88);
  return uVar5 == uVar7;
}


