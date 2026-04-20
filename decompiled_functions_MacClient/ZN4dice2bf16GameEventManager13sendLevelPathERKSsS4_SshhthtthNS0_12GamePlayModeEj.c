/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf16GameEventManager13sendLevelPathERKSsS4_SshhthtthNS0_12GamePlayModeEj
 * Entry: 003dd3cc
 * Naming: semantic
 */


undefined8
__ZN4dice2bf16GameEventManager13sendLevelPathERKSsS4_SshhthtthNS0_12GamePlayModeEj
          (GameEventManager *param_1,byte *param_2,byte *param_3,byte *param_4,
          StreamableEvent param_5,StreamableEvent param_6,undefined2 param_7,StreamableEvent param_8
          )

{
  StreamableEvent *pSVar1;
  StreamableEvent *pSVar2;
  byte *pbVar5;
  ulonglong uVar3;
  undefined8 uVar4;
  StreamableEvent *pSVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  ulonglong uVar10;
  undefined2 in_stack_0000003a;
  undefined2 in_stack_0000003e;
  StreamableEvent in_stack_00000043;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  if (dice::bf::GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_1b0,"");
    std::string::string(asStack_1a4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_1b0,0,asStack_1a4);
    std::operator<<(aoStack_160,"mem err");
    dice::ref2::Debug::~Debug(aDStack_180);
    std::string::~string(asStack_1a4);
    std::string::~string(asStack_1b0);
  }
  pSVar6 = (StreamableEvent *)
           (**(code **)(*dice::bf::GameEvent::mMemoryPool + 0xc))
                     (dice::bf::GameEvent::mMemoryPool,0x9e);
  if (pSVar6 != (StreamableEvent *)0x0) {
    *(undefined4 *)(pSVar6 + 8) = 0;
    *(undefined ***)pSVar6 = &PTR_getType_0092a9e4;
  }
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*param_2 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_2 + 4);
  }
  uVar10 = 0x3f;
  if ((int)uVar3 < 0x3f) {
    uVar10 = uVar3;
  }
  iVar7 = 0;
  if (0 < (int)uVar10) {
    do {
      if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
        pbVar5 = param_2 + 1;
      }
      else {
        pbVar5 = *(byte **)(param_2 + 8);
      }
      pSVar1 = (StreamableEvent *)(pbVar5 + iVar7);
      pSVar2 = pSVar6 + iVar7;
      iVar7 = iVar7 + 1;
      pSVar2[0xc] = *pSVar1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  (pSVar6 + iVar7)[0xc] = (StreamableEvent)0x0;
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*param_3 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_3 + 4);
  }
  uVar10 = 0x3f;
  if ((int)uVar3 < 0x3f) {
    uVar10 = uVar3;
  }
  iVar7 = 0;
  if (0 < (int)uVar10) {
    do {
      if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
        pbVar5 = param_3 + 1;
      }
      else {
        pbVar5 = *(byte **)(param_3 + 8);
      }
      pSVar1 = (StreamableEvent *)(pbVar5 + iVar7);
      pSVar2 = pSVar6 + iVar7;
      iVar7 = iVar7 + 1;
      pSVar2[0x4c] = *pSVar1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  (pSVar6 + iVar7)[0x4c] = (StreamableEvent)0x0;
  pSVar6[0x90] = param_5;
  pSVar6[0x91] = param_6;
  *(undefined2 *)(pSVar6 + 0x92) = param_7;
  pSVar6[0x94] = param_8;
  *(undefined2 *)(pSVar6 + 0x95) = in_stack_0000003a;
  *(undefined2 *)(pSVar6 + 0x97) = in_stack_0000003e;
  pSVar6[0x99] = in_stack_00000043;
  *(undefined4 *)(pSVar6 + 0x8c) = in_stack_00000044;
  *(undefined4 *)(pSVar6 + 0x9a) = in_stack_00000048;
  cVar8 = dice::bf::GameEventManager::addEventToSendQueue(param_1,pSVar6);
  if (dice::bf::GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_198,"");
    std::string::string(asStack_18c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_198,0,asStack_18c);
    std::operator<<(aoStack_c8,"mem err");
    dice::ref2::Debug::~Debug(aDStack_e8);
    std::string::~string(asStack_18c);
    std::string::~string(asStack_198);
  }
  pSVar6 = (StreamableEvent *)
           (**(code **)(*dice::bf::GameEvent::mMemoryPool + 0xc))
                     (dice::bf::GameEvent::mMemoryPool,0x4c);
  if (pSVar6 != (StreamableEvent *)0x0) {
    *(undefined4 *)(pSVar6 + 8) = 0;
    *(undefined ***)pSVar6 = &PTR_getType_0092a978;
  }
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*param_4 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_4 + 4);
  }
  uVar10 = 0x3f;
  if ((int)uVar3 < 0x3f) {
    uVar10 = uVar3;
  }
  iVar7 = 0;
  if (0 < (int)uVar10) {
    do {
      if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
        pbVar5 = param_4 + 1;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 8);
      }
      pSVar1 = (StreamableEvent *)(pbVar5 + iVar7);
      pSVar2 = pSVar6 + iVar7;
      iVar7 = iVar7 + 1;
      pSVar2[0xc] = *pSVar1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  (pSVar6 + iVar7)[0xc] = (StreamableEvent)0x0;
  cVar9 = dice::bf::GameEventManager::addEventToSendQueue(param_1,pSVar6);
  uVar4 = 0;
  if ((cVar8 != '\0') && (cVar9 != '\0')) {
    uVar4 = 1;
  }
  return uVar4;
}


