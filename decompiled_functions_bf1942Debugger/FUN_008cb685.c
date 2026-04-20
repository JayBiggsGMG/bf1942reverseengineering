/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb685
 * Entry: 008cb685
 * Naming: address-based
 */


void FUN_008cb685(uint param_1,uint param_2,uint *param_3,char param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint *in_ECX;
  int _X;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  uint local_c;
  uint *local_8;
  
  uVar1 = param_1;
  if ((*in_ECX <= param_1) || (in_ECX[1] <= param_2)) {
    local_8 = in_ECX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"x < m_sizeX && z < m_sizeZ");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIPathFinding\\LocalMap.cpp");
    iVar3 = FUN_006018db(3,local_2c,0x34b,local_48);
    uVar11 = in_ECX[1];
    pcVar10 = " m_sizeZ ";
    pcVar8 = " z ";
    uVar7 = *in_ECX;
    pcVar6 = " m_sizeX ";
    uVar9 = param_2;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "x ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar9);
    pbVar4 = std::operator<<(pbVar4,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    in_ECX = local_8;
  }
  local_c = param_3[1];
  uVar11 = *param_3;
  local_8 = (uint *)0x0;
  param_1 = 0;
  _X = param_2 - (local_c >> 1);
  iVar3 = uVar1 - (uVar11 >> 1);
  if (_X < 0) {
    param_1 = abs(_X);
  }
  if (iVar3 < 0) {
    local_8 = (uint *)abs(iVar3);
  }
  if (in_ECX[1] < local_c + _X) {
    local_c = in_ECX[1] - _X;
  }
  param_2 = uVar11;
  if (*in_ECX < uVar11 + iVar3) {
    param_2 = *in_ECX - iVar3;
  }
  if (param_1 < local_c) {
    local_10 = param_1 + _X;
    puVar5 = local_8;
    do {
      for (; puVar5 < param_2; puVar5 = (uint *)((int)puVar5 + 1)) {
        cVar2 = FUN_008042b8(puVar5,param_1);
        if (cVar2 != '\0') {
          if (param_4 == '\0') {
            FUN_008cb66e((int)puVar5 + iVar3,local_10);
          }
          else {
            FUN_008cb657((int)puVar5 + iVar3,local_10);
          }
        }
      }
      param_1 = param_1 + 1;
      local_10 = local_10 + 1;
      puVar5 = local_8;
    } while (param_1 < local_c);
  }
  return;
}


