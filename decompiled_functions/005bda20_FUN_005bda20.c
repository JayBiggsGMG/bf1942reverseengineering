// Function: FUN_005bda20
// Address: 005bda20


void __thiscall
FUN_005bda20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_ostream<char,struct_std::char_traits<char>_> *param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  char *pcVar2;
  float fVar3;
  float fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  float fVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
  
  pbVar5 = param_1;
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_2,"Cloud.setName ");
  pbVar1 = std::operator<<(pbVar1,pbVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  p_Var7 = endl_exref;
  pcVar2 = (char *)FUN_005bd830();
  pbVar1 = std::operator<<(param_2,"Cloud.setSrcBlend ");
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  p_Var7 = endl_exref;
  pcVar2 = (char *)FUN_005bd830();
  pbVar1 = std::operator<<(param_2,"Cloud.setDstBlend ");
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  fVar6 = *(float *)(param_1 + 0x90);
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_2,"Cloud.setTexScale\t");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  fVar6 = *(float *)(param_1 + 0x80);
  fVar4 = *(float *)(param_1 + 0x7c);
  fVar3 = *(float *)(param_1 + 0x78);
  pcVar2 = " ";
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_2,"Cloud.setSpeed ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar3);
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar4);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  fVar6 = *(float *)(param_1 + 0x94);
  p_Var7 = endl_exref;
  pbVar1 = std::operator<<(param_2,"Cloud.setHeight ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  if (*(int *)(param_1 + 0x30) != 0) {
    param_1 = param_1 + 0x1c;
    p_Var7 = endl_exref;
    pbVar1 = std::operator<<(param_2,"Cloud.setTexture ");
    pbVar1 = std::operator<<(pbVar1,param_1);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var7);
  }
  return;
}


