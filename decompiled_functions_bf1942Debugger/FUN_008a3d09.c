/*
 * Program: BF1942_r.exe
 * Function: FUN_008a3d09
 * Entry: 008a3d09
 * Naming: address-based
 */


bool FUN_008a3d09(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  bool bVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == -1) {
    bVar6 = true;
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
      iVar5 = in_ECX[0xb];
      iVar2 = FUN_006018db(3,local_2c,0x56c,local_48);
      pcVar8 = "> is not used";
      pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar5 + param_1 * 4);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Vehicle <");
      pbVar3 = std::operator<<(pbVar3,pbVar7);
      std::operator<<(pbVar3,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    local_10 = FUN_00921ea8();
    local_c = 0;
    local_8 = FUN_00921ea8();
    cVar1 = FUN_0080416c();
    bVar6 = false;
    if (cVar1 != '\0') {
      FUN_008a0bf6(param_2);
      piVar4 = (int *)FUN_0089f722();
      iVar5 = (**(code **)(*piVar4 + 0xc))(&local_10);
      bVar6 = iVar5 == 0;
    }
  }
  return bVar6;
}


