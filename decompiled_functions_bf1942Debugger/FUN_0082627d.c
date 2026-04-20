/*
 * Program: BF1942_r.exe
 * Function: FUN_0082627d
 * Entry: 0082627d
 * Naming: address-based
 */


void FUN_0082627d(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  float10 fVar7;
  char *pcVar8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_d0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  local_14 = 0;
  local_10 = 0;
  puVar2 = (undefined4 *)FUN_00831b2c();
  local_18 = puVar2[1];
  local_1c = *puVar2;
  puVar2 = (undefined4 *)FUN_00831b29();
  local_8 = (float)puVar2[1];
  local_c = (float)*puVar2;
  FUN_008a88f9(&local_1c);
  uVar6 = local_10;
  fVar7 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_14,local_10);
  local_34 = local_14;
  local_30 = (float)(fVar7 + (float10)45.0);
  local_28 = 0;
  local_2c = uVar6;
  local_24 = 0;
  local_20 = 0;
  cVar1 = FUN_006acd34(DAT_00c56840);
  if (cVar1 != '\0') {
    iVar3 = FUN_00921ea8();
    local_c = (float)iVar3;
    iVar3 = FUN_00921ea8();
    local_8 = (float)iVar3;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,3);
    pcVar8 = " ";
    iVar3 = FUN_00831b25();
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_d0,iVar3);
    std::operator<<(pbVar4,pcVar8);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00831b21();
    std::operator<<(local_d0,pbVar5);
    iVar3 = *param_1;
    uVar6 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_d8);
    (**(code **)(iVar3 + 0x10))(local_c,local_8,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_d8);
  }
  return;
}


