/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::createPlayerRequest
 * Entry: 003dd720
 * Naming: semantic
 */


/* dice::bf::GameEventManager::createPlayerRequest(std::string, int) */

undefined8 __thiscall
dice::bf::GameEventManager::createPlayerRequest
          (GameEventManager *this,byte *param_2,StreamableEvent param_3)

{
  StreamableEvent *pSVar1;
  StreamableEvent *pSVar2;
  ulonglong uVar3;
  byte *pbVar4;
  StreamableEvent *pSVar6;
  undefined8 uVar5;
  int iVar7;
  ulonglong uVar8;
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
  pSVar6 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x39);
  if (pSVar6 == (StreamableEvent *)0x0) {
    uVar5 = 0;
  }
  else {
    *(undefined **)pSVar6 = &DAT_0092abdc;
    *(undefined4 *)(pSVar6 + 8) = 0;
    *(undefined ***)pSVar6 = &PTR_getType_0092ab4c;
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)*param_2 & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_2 + 4);
    }
    uVar8 = 0x1f;
    if ((int)uVar3 < 0x1f) {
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
        pSVar2[0xf] = *pSVar1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    (pSVar6 + iVar7)[0xf] = (StreamableEvent)0x0;
    pSVar6[0x2f] = (StreamableEvent)0x0;
    *(undefined2 *)(pSVar6 + 0x34) = 0;
    *(undefined2 *)(pSVar6 + 0x32) = 0;
    pSVar6[0xc] = param_3;
    pSVar6[0xe] = (StreamableEvent)0x0;
    *(undefined2 *)(pSVar6 + 0x30) = 0;
    *(undefined2 *)(pSVar6 + 0x36) = 0;
    uVar5 = addEventToSendQueue(this,pSVar6);
  }
  return uVar5;
}


