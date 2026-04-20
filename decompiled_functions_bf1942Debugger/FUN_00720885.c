/*
 * Program: BF1942_r.exe
 * Function: FUN_00720885
 * Entry: 00720885
 * Naming: address-based
 */


void FUN_00720885(basic_ostream<char,struct_std::char_traits<char>_> *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  float fVar5;
  uint uVar6;
  char *pcVar7;
  float fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  uint local_8;
  
  iVar3 = *(int *)(in_ECX + 0x88);
  p_Var10 = endl_exref;
  pbVar2 = std::operator<<(param_1,"WPart.type ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  fVar8 = *(float *)(in_ECX + 0x38);
  p_Var10 = endl_exref;
  pbVar2 = std::operator<<(param_1,"WPart.radius ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  fVar8 = *(float *)(in_ECX + 0x34);
  pcVar7 = " ";
  fVar5 = *(float *)(in_ECX + 0x30);
  p_Var10 = endl_exref;
  pbVar2 = std::operator<<(param_1,"WPart.partSize ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  p_Var10 = endl_exref;
  std::operator<<(param_1,"WPart.speed ");
  pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  iVar3 = *(int *)(in_ECX + 0x14);
  p_Var10 = endl_exref;
  pbVar2 = std::operator<<(param_1,"WPart.numParticles ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  iVar3 = thunk_FUN_004284dc();
  if (iVar3 != 0) {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0x50);
    pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 0x4c);
    local_8 = 0;
    for (; pbVar4 != pbVar1; pbVar4 = pbVar4 + 0x1c) {
      pcVar7 = " ";
      uVar6 = local_8;
      pbVar9 = pbVar4;
      p_Var10 = endl_exref;
      pbVar2 = std::operator<<(param_1,"WPart.setTexture ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar6);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      pbVar2 = std::operator<<(pbVar2,pbVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      local_8 = local_8 + 1;
    }
  }
  if (*(float *)(in_ECX + 0x8c) != 0.0) {
    fVar8 = *(float *)(in_ECX + 0x8c);
    p_Var10 = endl_exref;
    pbVar2 = std::operator<<(param_1,"WPart.setRndDir ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  }
  p_Var10 = endl_exref;
  std::operator<<(param_1,"WPart.displace ");
  pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
  return;
}


