/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf16GameEventManager17execRemoteCommandERKSsS4_
 * Entry: 003dd1c8
 * Naming: semantic
 */


undefined8
__ZN4dice2bf16GameEventManager17execRemoteCommandERKSsS4_
          (GameEventManager *param_1,byte *param_2,byte *param_3)

{
  StreamableEvent *pSVar1;
  StreamableEvent *pSVar2;
  ulonglong uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  StreamableEvent *pSVar6;
  int iVar7;
  ulonglong uVar8;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*param_3 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_3 + 4);
  }
  if (uVar3 < 0x40) {
    if (dice::bf::GameEvent::mMemoryPool == (int *)0x0) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      std::operator<<(aoStack_98,"mem err");
      dice::ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    pSVar6 = (StreamableEvent *)
             (**(code **)(*dice::bf::GameEvent::mMemoryPool + 0xc))
                       (dice::bf::GameEvent::mMemoryPool,0x54);
    if (pSVar6 != (StreamableEvent *)0x0) {
      *(undefined **)pSVar6 = &DAT_0092abdc;
      *(undefined4 *)(pSVar6 + 8) = 0;
      *(undefined ***)pSVar6 = &PTR_getType_0092a99c;
    }
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)*param_2 & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_2 + 4);
    }
    uVar8 = 8;
    if ((int)uVar3 < 8) {
      uVar8 = uVar3;
    }
    iVar7 = 0;
    if (0 < (int)uVar8) {
      do {
        if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
          pbVar4 = param_2 + 1;
        }
        else {
          pbVar4 = *(byte **)(param_2 + 8);
        }
        pSVar1 = (StreamableEvent *)(pbVar4 + iVar7);
        pSVar2 = pSVar6 + iVar7;
        iVar7 = iVar7 + 1;
        pSVar2[0xc] = *pSVar1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    (pSVar6 + iVar7)[0xc] = (StreamableEvent)0x0;
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)*param_3 & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_3 + 4);
    }
    uVar8 = 0x3f;
    if ((int)uVar3 < 0x3f) {
      uVar8 = uVar3;
    }
    iVar7 = 0;
    if (0 < (int)uVar8) {
      do {
        if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
          pbVar4 = param_3 + 1;
        }
        else {
          pbVar4 = *(byte **)(param_3 + 8);
        }
        pSVar1 = (StreamableEvent *)(pbVar4 + iVar7);
        pSVar2 = pSVar6 + iVar7;
        iVar7 = iVar7 + 1;
        pSVar2[0x14] = *pSVar1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    (pSVar6 + iVar7)[0x14] = (StreamableEvent)0x0;
    uVar5 = dice::bf::GameEventManager::addEventToSendQueue(param_1,pSVar6);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


