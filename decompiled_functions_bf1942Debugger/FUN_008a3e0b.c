/*
 * Program: BF1942_r.exe
 * Function: FUN_008a3e0b
 * Entry: 008a3e0b
 * Naming: address-based
 */


bool FUN_008a3e0b(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  bool bVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == -1) {
    bVar7 = true;
  }
  else {
    cVar1 = (**(code **)(*in_ECX + 0x10))(param_1);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"isVehicleUsed(vehicleId)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AI\\AIPathfinding.cpp");
      iVar6 = in_ECX[0xb];
      iVar2 = FUN_006018db(3,local_2c,0x57d,local_48);
      pcVar9 = "> is not used";
      pbVar8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar6 + param_1 * 4);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Vehicle <");
      pbVar3 = std::operator<<(pbVar3,pbVar8);
      std::operator<<(pbVar3,pcVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    uVar4 = (**(code **)(*in_ECX + 0x40))(param_1);
    if ((param_3 < uVar4) || (uVar4 = (**(code **)(*in_ECX + 0x44))(param_1), uVar4 < param_3)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,
                 "level >= getVehicleMinLevel(vehicleId) && level <= getVehicleMaxLevel(vehicleId)")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AI\\AIPathfinding.cpp");
      FUN_006018db(3,local_48,0x57e,local_2c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    local_10 = FUN_00921ea8();
    local_c = 0;
    local_8 = FUN_00921ea8();
    cVar1 = FUN_0080416c();
    bVar7 = false;
    if (cVar1 != '\0') {
      FUN_008a0bf6(param_2);
      piVar5 = (int *)FUN_008a1296(param_3);
      iVar6 = (**(code **)(*piVar5 + 0xc))(&local_10);
      bVar7 = iVar6 == 0;
    }
  }
  return bVar7;
}


