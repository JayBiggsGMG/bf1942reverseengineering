// Original: getSoldierPoseCameraPosition
// Cleaned: getSoldierPoseCameraPosition
// Address: 0x085D9270


/* dice::bf::ai::AIObject::getSoldierPoseCameraPosition(dice::bf::ai::SoldierPose) */

undefined4 *
dice::bf::ai::AIObject::getSoldierPoseCameraPosition(undefined4 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  BFSoldier *pBVar3;
  undefined4 *puVar4;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  undefined4 local_164;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pBVar3 = (BFSoldier *)(**(code **)(*param_2 + 0x10))(param_2);
  (**(code **)(**(int **)(pBVar3 + 0x4c) + 0x28))
            (*(int **)(pBVar3 + 0x4c),ref2::world::CID_BFSoldierTemplate);
  if (param_3 == 2) {
    local_164 = 1;
  }
  else {
    if (param_3 < 3) {
      if (param_3 == 1) {
        local_164 = 0;
        goto LAB_085d9357;
      }
    }
    else if (param_3 == 3) {
      local_164 = 2;
      goto LAB_085d9357;
    }
    uVar7 = extraout_EDX;
    std::string::string((string *)local_15c,"",local_14c);
    paVar6 = local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    param_2 = local_11c;
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"Unknown pose used");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
LAB_085d9357:
  puVar4 = (undefined4 *)
           ref2::world::BFSoldier::getPoseCameraPosition(pBVar3,local_164,param_2,param_2);
  *param_1 = *puVar4;
  param_1[1] = puVar4[1];
  param_1[2] = puVar4[2];
  return param_1;
}

