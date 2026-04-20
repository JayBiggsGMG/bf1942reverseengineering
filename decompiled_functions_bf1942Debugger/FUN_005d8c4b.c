/*
 * Program: BF1942_r.exe
 * Function: FUN_005d8c4b
 * Entry: 005d8c4b
 * Naming: address-based
 */


void FUN_005d8c4b(int param_1)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  char *pcVar10;
  float fVar11;
  char *pcVar12;
  char *pcVar13;
  float fVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = in_ECX;
  local_c = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc422,0xc422);
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
    local_8 = FUN_006018db(4,local_2c,0x6b,local_48);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"An engine must hava a physics Engine");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
  piVar1 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x4c);
  local_8 = FUN_006018db(0,local_48,0x6d,local_2c);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x14))();
  pcVar12 = " for ";
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                           "state ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_1);
  pbVar3 = std::operator<<(pbVar3,pcVar12);
  std::operator<<(pbVar3,pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
  iVar4 = FUN_006018db(0,local_48,0x6e,local_2c);
  iVar5 = *(int *)(local_c + 0xbc);
  uVar7 = (uint)*(byte *)(local_c + 0xb4);
  pcVar13 = " gear:";
  uVar8 = (uint)*(byte *)(*(int *)(local_10 + 0x50) + 0x106);
  uVar6 = (uint)*(byte *)(*(int *)(local_10 + 0x50) + 0x15c);
  pcVar10 = " br:";
  pcVar12 = " cd:";
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           " run:");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
  pbVar3 = std::operator<<(pbVar3,pcVar12);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
  pbVar3 = std::operator<<(pbVar3,pcVar10);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar7);
  pbVar3 = std::operator<<(pbVar3,pcVar13);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
  iVar5 = FUN_006018db(0,local_48,0x70,local_2c);
  pcVar12 = " rs:";
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),"Cr:");
  pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar3,pcVar12);
  thunk_FUN_0043ce59();
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
  iVar5 = FUN_006018db(0,local_48,0x71,local_2c);
  fVar14 = *(float *)(local_c + 0xa8);
  pcVar10 = " pfeedback:";
  fVar11 = *(float *)(local_c + 0xb0);
  pcVar12 = " pMaxTurn:";
  fVar9 = *(float *)(local_c + 0xa0);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "PMaxRpm:");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar9);
  pbVar3 = std::operator<<(pbVar3,pcVar12);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar11);
  pbVar3 = std::operator<<(pbVar3,pcVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


