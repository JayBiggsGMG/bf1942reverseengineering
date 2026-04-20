// Original: createPlayer
// Cleaned: createPlayer
// Address: 0x081340F0


/* dice::bf::GameEventManager::createPlayer(dice::bf::BFPlayer*, bool) */

undefined1 __thiscall
dice::bf::GameEventManager::createPlayer(GameEventManager *this,BFPlayer *param_1,bool param_2)

{
  StreamableEvent SVar1;
  undefined1 uVar2;
  StreamableEvent *pSVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar2 = param_2;
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar2 = std::string::~string(local_11c);
  }
  pSVar3 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x39,uVar2,uVar2);
  *(undefined4 *)(pSVar3 + 8) = 0;
  *(undefined ***)pSVar3 = &PTR_getType_086c8508;
  if (pSVar3 == (StreamableEvent *)0x0) {
    return 0;
  }
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  iVar5 = 0x1f;
  if (*(int *)(*piVar4 + -0xc) < 0x1f) {
    iVar5 = *(int *)(*piVar4 + -0xc);
  }
  iVar7 = 0;
  if (0 < iVar5) {
    do {
      piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
      pSVar3[iVar7 + 0xf] = *(StreamableEvent *)(*piVar4 + iVar7);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  pSVar3[iVar7 + 0xf] = (StreamableEvent)0x0;
  SVar1 = (StreamableEvent)(**(code **)(*(int *)param_1 + 0x48))(param_1);
  pSVar3[0x2f] = SVar1;
  *(undefined2 *)(pSVar3 + 0x30) = *(undefined2 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x74) != 0) {
    *(undefined2 *)(pSVar3 + 0x34) = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x74) + 0x68) + 4);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined2 *)(pSVar3 + 0x32) = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x68) + 0x68) + 4);
  }
  pSVar3[0xc] = SUB41(*(undefined4 *)(param_1 + 0x7c),0);
  pSVar3[0xd] = SUB41(*(undefined4 *)(param_1 + 0x90),0);
  pSVar3[0xe] = (StreamableEvent)param_2;
  *(undefined2 *)(pSVar3 + 0x36) = 0;
  SVar1 = (StreamableEvent)(**(code **)(*(int *)param_1 + 0x5c))(param_1);
  pSVar3[0x38] = SVar1;
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 0x68) + 0x4c),
     iVar5 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar5 == ref2::world::CID_BFSoldierTemplate)) {
    uVar6 = (**(code **)(**(int **)(param_1 + 0x68) + 0x17c))(*(int **)(param_1 + 0x68));
    iVar5 = (**(code **)(*ref2::world::objectManager + 0x20))(ref2::world::objectManager,uVar6);
    if (iVar5 == 0) {
      uVar6 = (**(code **)(**(int **)(param_1 + 0x68) + 0x17c))(*(int **)(param_1 + 0x68));
      iVar5 = (**(code **)(*ref2::world::objectManager + 0x24))(ref2::world::objectManager,uVar6);
      if (iVar5 == 0) goto LAB_081341fc;
    }
    *(undefined2 *)(pSVar3 + 0x36) = *(undefined2 *)(*(int *)(iVar5 + 0x68) + 4);
  }
LAB_081341fc:
  uVar2 = addEventToSendQueue(this,pSVar3);
  return uVar2;
}

