/*
 * Program: BF1942_r.exe
 * Function: FUN_00646465
 * Entry: 00646465
 * Naming: address-based
 */


void FUN_00646465(basic_ostream<char,struct_std::char_traits<char>_> *param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
  
  pbVar3 = in_ECX;
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_1,"Cloud.setName ");
  pbVar1 = std::operator<<(pbVar1,pbVar3);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  p_Var7 = endl_exref;
  pcVar2 = (char *)FUN_00645e77();
  pbVar1 = std::operator<<(param_1,"Cloud.setSrcBlend ");
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  p_Var7 = endl_exref;
  pcVar2 = (char *)FUN_00645e77();
  pbVar1 = std::operator<<(param_1,"Cloud.setDstBlend ");
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  fVar6 = *(float *)(in_ECX + 0x90);
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_1,"Cloud.setTexScale\t");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  fVar6 = *(float *)(in_ECX + 0x80);
  fVar5 = *(float *)(in_ECX + 0x7c);
  pcVar2 = " ";
  fVar4 = *(float *)(in_ECX + 0x78);
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_1,"Cloud.setSpeed ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar4);
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar5);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  fVar6 = *(float *)(in_ECX + 0x94);
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_1,"Cloud.setHeight ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  if (*(int *)(in_ECX + 0x30) != 0) {
    pbVar3 = in_ECX + 0x1c;
    p_Var7 = endl_exref;
    pbVar1 = std::operator<<(param_1,"Cloud.setTexture ");
    pbVar1 = std::operator<<(pbVar1,pbVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  }
  return;
}


