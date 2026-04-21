/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::createPlayer
 * Entry: 003dd8b8
 * Naming: semantic
 */


/* dice::bf::GameEventManager::createPlayer(dice::bf::BFPlayer*, __bool8) */

undefined8 __thiscall
dice::bf::GameEventManager::createPlayer
          (GameEventManager *this,int *param_1,StreamableEvent param_3)

{
  uint uVar1;
  StreamableEvent *pSVar3;
  undefined8 uVar2;
  byte *pbVar4;
  StreamableEvent SVar6;
  int iVar5;
  uint uVar7;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"mem err");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  pSVar3 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x39);
  if (pSVar3 == (StreamableEvent *)0x0) {
    uVar2 = 0;
  }
  else {
    *(undefined **)pSVar3 = &DAT_0092abdc;
    *(undefined4 *)(pSVar3 + 8) = 0;
    *(undefined ***)pSVar3 = &PTR_getType_0092ab4c;
    pbVar4 = (byte *)(**(code **)(*param_1 + 0x1c))(param_1);
    if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
      uVar1 = *pbVar4 & 0x7f;
    }
    else {
      uVar1 = *(uint *)(pbVar4 + 4);
    }
    uVar7 = 0x1f;
    if ((int)uVar1 < 0x1f) {
      uVar7 = uVar1;
    }
    for (iVar5 = 0; iVar5 < (int)uVar7; iVar5 = iVar5 + 1) {
      pbVar4 = (byte *)(**(code **)(*param_1 + 0x1c))(param_1);
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      (pSVar3 + iVar5)[0xf] = *(StreamableEvent *)(pbVar4 + iVar5);
    }
    (pSVar3 + iVar5)[0xf] = (StreamableEvent)0x0;
    SVar6 = (StreamableEvent)(**(code **)(*param_1 + 0x48))(param_1);
    pSVar3[0x2f] = SVar6;
    *(undefined2 *)(pSVar3 + 0x30) = *(undefined2 *)(param_1 + 3);
    if (param_1[0x21] != 0) {
      *(undefined2 *)(pSVar3 + 0x34) = *(undefined2 *)(*(int *)(param_1[0x21] + 0x68) + 4);
    }
    if (param_1[0x1e] != 0) {
      *(undefined2 *)(pSVar3 + 0x32) = *(undefined2 *)(*(int *)(param_1[0x1e] + 0x68) + 4);
    }
    pSVar3[0xc] = SUB41(param_1[0x23],0);
    pSVar3[0xd] = SUB41(param_1[0x28],0);
    pSVar3[0xe] = param_3;
    *(undefined2 *)(pSVar3 + 0x36) = 0;
    SVar6 = (StreamableEvent)(**(code **)(*param_1 + 0x5c))(param_1);
    pSVar3[0x38] = SVar6;
    if ((param_1[0x1e] != 0) &&
       (iVar5 = (**(code **)(**(int **)(param_1[0x1e] + 0x4c) + 0xc))(), iVar5 == 0x9493)) {
      uVar2 = (**(code **)(*(int *)param_1[0x1e] + 0x194))();
      iVar5 = (**(code **)(*ref2::world::objectManager + 0x20))(ref2::world::objectManager,uVar2);
      if (iVar5 == 0) {
        uVar2 = (**(code **)(*(int *)param_1[0x1e] + 0x194))();
        iVar5 = (**(code **)(*ref2::world::objectManager + 0x24))(ref2::world::objectManager,uVar2);
      }
      if (iVar5 != 0) {
        *(undefined2 *)(pSVar3 + 0x36) = *(undefined2 *)(*(int *)(iVar5 + 0x68) + 4);
      }
    }
    uVar2 = addEventToSendQueue(this,pSVar3);
  }
  return uVar2;
}


