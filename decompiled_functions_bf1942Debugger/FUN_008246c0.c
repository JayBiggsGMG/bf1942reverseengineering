/*
 * Program: BF1942_r.exe
 * Function: FUN_008246c0
 * Entry: 008246c0
 * Naming: address-based
 */


void FUN_008246c0(int *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  int *in_ECX;
  code *pcVar5;
  float10 fVar6;
  float fVar7;
  char *pcVar8;
  char *pcVar9;
  float fVar10;
  char *pcVar11;
  float fVar12;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_144 [8];
  undefined1 local_13c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_b4 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,3);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_144,3);
  fVar6 = (float10)(**(code **)(*in_ECX + 4))();
  local_14 = (float)fVar6;
  (**(code **)(in_ECX[1] + 0x2c))(1);
  iVar1 = FUN_0088fc09(&local_c,&local_8,&local_10);
  pcVar5 = operator<<_exref;
  if (iVar1 == 0) {
    std::operator<<(local_b4,"*** No choosen strategy ***");
  }
  else {
    pcVar11 = "/";
    pcVar9 = " : ";
    fVar7 = local_14 - local_10;
    pcVar8 = " ";
    fVar10 = local_8;
    fVar12 = local_c;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0082316a();
    pcVar5 = operator<<_exref;
    pbVar3 = std::operator<<(local_b4,"Axis: ");
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar10);
    pbVar3 = std::operator<<(pbVar3,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar12);
  }
  local_18 = *param_1;
  uVar4 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_bc);
  (**(code **)(local_18 + 0x10))(0,0,uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  (**(code **)(in_ECX[1] + 0x2c))(2);
  iVar1 = FUN_0088fc09(&local_c,&local_8,&local_10);
  if (iVar1 == 0) {
    (*pcVar5)(local_b4,"*** No choosen strategy ***");
  }
  else {
    fVar7 = local_14 - local_10;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0082316a(&DAT_00af4358,fVar7,&DAT_00af53cc,local_8,&DAT_00af41bc);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(local_13c,"Allies: ");
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar3);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar3);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,local_8);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,local_c);
  }
  iVar1 = *param_1;
  uVar4 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_144);
  (**(code **)(iVar1 + 0x10))(0,0x41200000,uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_144);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_bc);
  return;
}


