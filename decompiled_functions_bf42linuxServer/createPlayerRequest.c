// Original: createPlayerRequest
// Cleaned: createPlayerRequest
// Address: 0x08133F90


/* dice::bf::GameEventManager::createPlayerRequest(std::string, int) */

undefined1 __regparm3
dice::bf::GameEventManager::createPlayerRequest
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,GameEventManager *param_4,
          int *param_5,StreamableEvent param_6)

{
  undefined1 uVar1;
  StreamableEvent *pSVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar5,paVar6,param_3);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    param_1 = std::string::~string(local_11c);
  }
  pSVar2 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x39,param_1,param_1)
  ;
  *(undefined4 *)(pSVar2 + 8) = 0;
  *(undefined ***)pSVar2 = &PTR_getType_086c8508;
  uVar1 = 0;
  if (pSVar2 != (StreamableEvent *)0x0) {
    iVar4 = 0x1f;
    if (*(int *)(*param_5 + -0xc) < 0x1f) {
      iVar4 = *(int *)(*param_5 + -0xc);
    }
    iVar3 = 0;
    if (0 < iVar4) {
      do {
        if (-1 < *(int *)(*param_5 + -4)) {
          std::string::_M_leak_hard();
        }
        pSVar2[iVar3 + 0xf] = *(StreamableEvent *)(*param_5 + iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar4);
    }
    pSVar2[iVar3 + 0xf] = (StreamableEvent)0x0;
    pSVar2[0x2f] = (StreamableEvent)0x0;
    *(undefined2 *)(pSVar2 + 0x34) = 0;
    *(undefined2 *)(pSVar2 + 0x32) = 0;
    pSVar2[0xc] = param_6;
    pSVar2[0xe] = (StreamableEvent)0x0;
    *(undefined2 *)(pSVar2 + 0x30) = 0;
    *(undefined2 *)(pSVar2 + 0x36) = 0;
    uVar1 = addEventToSendQueue(param_4,pSVar2);
  }
  return uVar1;
}

