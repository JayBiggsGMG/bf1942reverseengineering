/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2092
 * Entry: 008d2092
 * Naming: address-based
 */


int FUN_008d2092(int *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  undefined1 local_54 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  piVar2 = param_3;
  local_8 = in_ECX;
  cVar3 = FUN_0089f4e5(param_1,param_1[1]);
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"mVehicle->getStrategicMap()->isUsed(oldPos, oldPos.getY())");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIPathFinding\\AStarStrategicSearch.cpp");
    pcVar9 = *(char **)(*(int *)(in_ECX + 0x18) + 0x10);
    iVar4 = FUN_006018db(3,local_48,0x98,local_2c);
    pcVar11 = " newPos ";
    pcVar10 = " oldPos ";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "AStarStrategicSearch::newPositionAndCost for vehicle ");
    pbVar5 = std::operator<<(pbVar5,pcVar9);
    std::operator<<(pbVar5,pcVar10);
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_008a0bb7();
    std::operator<<(pbVar5,pcVar11);
    FUN_008a0bb7();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    in_ECX = local_8;
  }
  iVar4 = (int)param_2 >> 2;
  local_c = 0;
  param_3 = (int *)0x0;
  if (iVar4 == 0) {
    cVar3 = FUN_008d1dfa(param_1,param_1[1],param_2 & 3);
    local_c = 0x40;
  }
  else if (iVar4 == 1) {
    cVar3 = FUN_008d1e15(param_1,param_1[1],param_2 & 3);
    param_3 = (int *)0x40;
  }
  else if (iVar4 == 2) {
    cVar3 = FUN_008d1e30(*param_1,param_1[1],param_1[2],param_1[1],param_2 & 3);
    local_c = -0x40;
    in_ECX = local_8;
  }
  else if (iVar4 == 3) {
    cVar3 = FUN_008d1e7e(*param_1,param_1[1],param_1[2],param_1[1],param_2 & 3);
    param_3 = (int *)0xffffffc0;
    in_ECX = local_8;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIPathFinding\\AStarStrategicSearch.cpp");
    local_10 = FUN_006018db(4,local_2c,0xb0,local_48);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_70,"AStarStrategicSearch::newPositionAndCost switch default");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    cVar3 = param_1._3_1_;
  }
  if (cVar3 != '\0') {
    *piVar2 = *param_1;
    piVar2[1] = param_1[1];
    piVar2[2] = param_1[2];
    *piVar2 = *piVar2 + (int)param_3;
    piVar2[2] = piVar2[2] + local_c;
    piVar7 = (int *)FUN_008a0d55(local_54,piVar2,param_2 & 3);
    *piVar2 = *piVar7;
    piVar2[1] = piVar7[1];
    piVar2[2] = piVar7[2];
    piVar2[1] = param_2 & 3;
    cVar3 = FUN_0080416c();
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"newPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIPathFinding\\AStarStrategicSearch.cpp");
      FUN_006018db(3,local_2c,0xbe,local_48);
      FUN_008a0bb7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    piVar7 = (int *)FUN_008d2508();
    iVar4 = (**(code **)(*piVar7 + 0xc))(piVar2);
    if (iVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"mVehicle->getMinLevelMap()->getPixel(newPos) == 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIPathFinding\\AStarStrategicSearch.cpp");
      FUN_006018db(3,local_2c,0xbf,local_48);
      FUN_008a0bb7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    cVar3 = FUN_008d1dbd(local_8 + 0x1c,local_8 + 0x28);
    in_ECX = local_8;
    if (cVar3 != '\0') {
      iVar4 = *(int *)(local_8 + 0x40);
      iVar1 = *piVar2;
      iVar8 = abs(piVar2[2] - *(int *)(local_8 + 0x48));
      iVar4 = abs(iVar1 - iVar4);
      *param_4 = iVar8 + iVar4;
      iVar4 = *piVar2;
      iVar1 = *param_1;
      iVar8 = abs(piVar2[2] - param_1[2]);
      iVar4 = abs(iVar4 - iVar1);
      return iVar4 + iVar8;
    }
  }
  return *(int *)(in_ECX + 8);
}


