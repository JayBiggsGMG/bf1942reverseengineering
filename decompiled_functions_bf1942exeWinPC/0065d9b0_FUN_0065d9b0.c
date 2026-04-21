// Function: FUN_0065d9b0
// Address: 0065d9b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0065d9b0(int param_1,basic_ostream<char,struct_std::char_traits<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  float fVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  float fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  char cVar12;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var13;
  
  pbVar4 = param_2;
  iVar9 = *(int *)(param_1 + 0x88);
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<(param_2,"WPart.type ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  fVar10 = *(float *)(param_1 + 0x38);
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<(param_2,"WPart.radius ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  fVar10 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x30);
  pcVar8 = " ";
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<(param_2,"WPart.partSize ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  pbVar2 = std::operator<<(param_2,"WPart.speed ");
  cVar12 = '/';
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_1 + 0x90));
  std::operator<<(pbVar3,cVar12);
  cVar12 = '/';
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_1 + 0x94));
  std::operator<<(pbVar3,cVar12);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_1 + 0x98));
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,endl_exref);
  iVar9 = *(int *)(param_1 + 0x14);
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<(param_2,"WPart.numParticles ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     ((*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0x1c != 0)) {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (param_1 + 0x50);
    pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (param_1 + 0x4c);
    param_2 = (basic_ostream<char,struct_std::char_traits<char>_> *)0x0;
    for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 0x1c) {
      pcVar8 = " ";
      uVar7 = (uint)param_2;
      pbVar11 = pbVar5;
      p_Var13 = endl_exref;
      pbVar2 = std::operator<<(pbVar4,"WPart.setTexture ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar7);
      pbVar2 = std::operator<<(pbVar2,pcVar8);
      pbVar2 = std::operator<<(pbVar2,pbVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
      param_2 = (basic_ostream<char,struct_std::char_traits<char>_> *)((int)param_2 + 1);
    }
  }
  if (*(float *)(param_1 + 0x8c) != _DAT_008c41ac) {
    fVar10 = *(float *)(param_1 + 0x8c);
    p_Var13 = endl_exref;
    pbVar2 = std::operator<<(pbVar4,"WPart.setRndDir ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  }
  pbVar4 = std::operator<<(pbVar4,"WPart.displace ");
  cVar12 = '/';
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar4,*(float *)(param_1 + 0x184));
  std::operator<<(pbVar2,cVar12);
  cVar12 = '/';
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar4,*(float *)(param_1 + 0x188));
  std::operator<<(pbVar2,cVar12);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar4,*(float *)(param_1 + 0x18c));
                    /* WARNING: Could not recover jumptable at 0x0065dc01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,endl_exref);
  return;
}


