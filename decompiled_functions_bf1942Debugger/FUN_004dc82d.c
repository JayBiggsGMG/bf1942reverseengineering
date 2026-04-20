/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc82d
 * Entry: 004dc82d
 * Naming: address-based
 */


undefined4 FUN_004dc82d(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  float10 fVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  iVar4 = thunk_FUN_00494e6c(0x314);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0063de40();
  }
  if (piVar5 == (int *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    piVar7 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
    iVar4 = *piVar5;
    iVar8 = (**(code **)(*DAT_00c549c4 + 0x30))();
    local_c = *(int *)(iVar8 + 4);
    fVar1 = (float)local_c;
    if (local_c < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*piVar7;
    if (*piVar7 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(iVar4 + 0x38))(fVar1 / fVar2);
    iVar4 = *piVar5;
    fVar11 = (float10)(**(code **)(*DAT_00d349e0 + 0x24))();
    (**(code **)(iVar4 + 0x30))((float)fVar11);
    iVar4 = *piVar5;
    fVar11 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    (**(code **)(iVar4 + 0x14))((float)fVar11);
    iVar4 = *piVar5;
    fVar11 = (float10)(**(code **)(*DAT_00c56840 + 0x2c))();
    (**(code **)(iVar4 + 0x28))((float)fVar11);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    (**(code **)(*piVar5 + 0xc))(0,0,0x3f800000,0x3f800000);
    uVar6 = (**(code **)(*local_8 + 0x1c))(param_1,param_2,piVar5,param_4,1);
    piVar5 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(uVar6);
    piVar5[0x2c] = param_3;
    iVar4 = FUN_007f7c4a();
    piVar5[0x31] = iVar4;
    if (iVar4 < 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"player->getSpawnGroup() > 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMultiPlayer\\GameServer.cpp");
      iVar4 = FUN_006018db(3,local_28,0x11b2,local_44);
      pcVar12 = " could not spawn, no available spawngroup found.";
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar5 + 0x18))();
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40)
                                ,"Bot ");
      pbVar10 = std::operator<<(pbVar10,pbVar9);
      std::operator<<(pbVar10,pcVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    (**(code **)(*piVar5 + 0x4c))(1);
    cVar3 = (**(code **)(*local_8 + 0x148))(piVar5);
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"this->spawnPlayer(player)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"BFMultiPlayer\\GameServer.cpp");
      iVar4 = FUN_006018db(3,local_44,0x11b4,local_28);
      pcVar12 = " failed.";
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar5 + 0x18))();
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40)
                                ,"Spawning of bot ");
      pbVar10 = std::operator<<(pbVar10,pbVar9);
      std::operator<<(pbVar10,pcVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  return uVar6;
}


