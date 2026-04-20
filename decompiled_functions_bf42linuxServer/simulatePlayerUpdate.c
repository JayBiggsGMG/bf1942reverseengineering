// Original: simulatePlayerUpdate
// Cleaned: simulatePlayerUpdate
// Address: 0x08162D70


/* dice::bf::GameServer::simulatePlayerUpdate(dice::bf::BFPlayer*, float) */

undefined4 __thiscall
dice::bf::GameServer::simulatePlayerUpdate(GameServer *this,BFPlayer *param_1,float param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  IPlayerObject *pIVar7;
  PlayerInput *pPVar8;
  undefined4 *puVar9;
  undefined4 local_274 [57];
  undefined4 uStack_190;
  PlayerInput local_10c [220];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  do {
    *(undefined4 *)(local_10c + uVar3 * 4) = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x37);
  piVar4 = *(int **)(param_1 + 0x144);
  param_1[0x14b] = (BFPlayer)0x0;
  if (*(int **)*piVar4 == (int *)*piVar4) {
    uStack_190 = 0x8162dd3;
    PlayerAction::get((PlayerAction *)(piVar4 + 3),local_10c);
    iVar5 = *(int *)(*(int *)(param_1 + 0x144) + 8);
    *(int *)(this + 0x68) = iVar5;
    if (iVar5 == -1) {
      *(undefined4 *)(this + 0x68) = 0;
    }
    else {
      *(int *)(this + 0x68) = iVar5 + 1;
    }
    uVar3 = 0;
    do {
      *(undefined4 *)(local_10c + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x37);
  }
  else {
    uStack_190 = 0x8162f85;
    PlayerAction::get((PlayerAction *)(*(int *)*piVar4 + 8),local_10c);
    *(undefined4 *)(this + 0x68) =
         *(undefined4 *)(*(int *)**(undefined4 **)(param_1 + 0x144) + 0x1c);
    piVar4 = *(int **)(param_1 + 0x144);
    piVar1 = *(int **)*piVar4;
    if (piVar1 != (int *)*piVar4) {
      piVar4[2] = piVar1[7];
      iVar5 = *(int *)*piVar4;
      piVar4[3] = *(int *)(iVar5 + 8);
      piVar4[4] = *(int *)(iVar5 + 0xc);
      piVar4[5] = *(int *)(iVar5 + 0x10);
      piVar4[6] = *(int *)(iVar5 + 0x14);
      piVar4[7] = *(int *)(iVar5 + 0x18);
      piVar4[8] = *(int *)(iVar5 + 0x1c);
    }
    uStack_190 = 0x8163008;
    std::list<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::erase();
  }
  uStack_190 = 0x8162e0d;
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))();
  uStack_190 = 0x8162e20;
  iVar5 = (**(code **)(*game + 0x74))();
  if (iVar5 == 1) {
LAB_08162ef7:
    pPVar8 = local_10c;
    puVar9 = local_274;
    for (iVar5 = 0x3b; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *(undefined4 *)pPVar8;
      pPVar8 = pPVar8 + 4;
      puVar9 = puVar9 + 1;
    }
    checkPlayerTriggers(this,param_1);
    uStack_190 = 0x8162f2f;
    (**(code **)(*(int *)param_1 + 0x34))();
    pIVar7 = (IPlayerObject *)0x0;
    if (piVar4 != (int *)0x0) {
      uStack_190 = 0x8162f53;
      pIVar7 = (IPlayerObject *)(**(code **)(*piVar4 + 8))();
    }
    uStack_190 = 0x8162f64;
    performHandleUpdate(param_2,pIVar7,0,false);
  }
  else {
    uStack_190 = 0x8162e38;
    iVar5 = (**(code **)(*game + 0x74))();
    if (iVar5 == 3) {
      uStack_190 = 0x8162eec;
      cVar2 = (**(code **)(*(int *)param_1 + 0x5c))();
      if (cVar2 != '\0') goto LAB_08162ef7;
    }
    uStack_190 = 0x8162e56;
    (**(code **)(**(int **)(param_1 + 0x74) + 0x98))();
  }
  param_1[0x14b] = (BFPlayer)0x1;
  if (*(int **)(this + 0x18c) != (int *)0x0) {
    uStack_190 = 0x8162ed5;
    uVar6 = (**(code **)(**(int **)(this + 0x18c) + 0x70))();
    *(undefined4 *)(this + 0x1bc) = uVar6;
  }
  uStack_190 = 0x8162e76;
  cVar2 = (**(code **)(*(int *)param_1 + 0x54))();
  if (cVar2 != '\0') {
    uStack_190 = 0x8162e93;
    cVar2 = (**(code **)(*(int *)param_1 + 0x5c))();
    if (cVar2 == '\0') {
      uStack_190 = 0x8162ea3;
      iVar5 = (**(code **)(*(int *)param_1 + 0x38))();
      if (iVar5 != 0) {
        uStack_190 = 0x8162eb3;
        piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x38))();
        uStack_190 = 0x8162ec7;
        (**(code **)(*piVar4 + 0xc))();
      }
    }
  }
  return 1;
}

