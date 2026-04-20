// Original: sendLevelPath
// Cleaned: sendLevelPath
// Address: 0x08133C80


/* dice::bf::GameEventManager::sendLevelPath(std::string const&, std::string const&, std::string,
   unsigned char, unsigned char, unsigned short, unsigned char, unsigned short, unsigned short,
   unsigned char, dice::bf::GamePlayMode, unsigned int) */

undefined4 __thiscall
dice::bf::GameEventManager::sendLevelPath
          (GameEventManager *this,string *param_1,int *param_2,int *param_4,StreamableEvent param_5,
          StreamableEvent param_6,undefined2 param_7,StreamableEvent param_8,undefined2 param_9,
          undefined2 param_10,StreamableEvent param_11,undefined4 param_12,undefined4 param_13)

{
  char cVar1;
  char cVar2;
  StreamableEvent SVar3;
  StreamableEvent *pSVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  SVar3 = param_11;
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    SVar3 = (StreamableEvent)std::string::~string(local_11c);
  }
  pSVar4 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x9e,SVar3,SVar3);
  *(undefined4 *)(pSVar4 + 8) = 0;
  *(undefined ***)pSVar4 = &PTR_getType_086c8288;
  iVar5 = *(int *)param_1;
  iVar8 = 0x3f;
  if (*(int *)(iVar5 + -0xc) < 0x3f) {
    iVar8 = *(int *)(iVar5 + -0xc);
  }
  iVar6 = 0;
  if (0 < iVar8) {
    while( true ) {
      pSVar4[iVar6 + 0xc] = *(StreamableEvent *)(iVar6 + iVar5);
      iVar6 = iVar6 + 1;
      if (iVar8 <= iVar6) break;
      iVar5 = *(int *)param_1;
    }
  }
  pSVar4[iVar6 + 0xc] = (StreamableEvent)0x0;
  iVar5 = *param_2;
  iVar8 = 0x3f;
  if (*(int *)(iVar5 + -0xc) < 0x3f) {
    iVar8 = *(int *)(iVar5 + -0xc);
  }
  iVar6 = 0;
  if (0 < iVar8) {
    while( true ) {
      pSVar4[iVar6 + 0x4c] = *(StreamableEvent *)(iVar6 + iVar5);
      iVar6 = iVar6 + 1;
      if (iVar8 <= iVar6) break;
      iVar5 = *param_2;
    }
  }
  pSVar4[iVar6 + 0x4c] = (StreamableEvent)0x0;
  pSVar4[0x90] = param_5;
  pSVar4[0x91] = param_6;
  *(undefined2 *)(pSVar4 + 0x92) = param_7;
  pSVar4[0x94] = param_8;
  *(undefined2 *)(pSVar4 + 0x95) = param_9;
  *(undefined2 *)(pSVar4 + 0x97) = param_10;
  pSVar4[0x99] = param_11;
  *(undefined4 *)(pSVar4 + 0x8c) = param_12;
  *(undefined4 *)(pSVar4 + 0x9a) = param_13;
  cVar1 = addEventToSendQueue(this,pSVar4);
  if (GameEvent::mMemoryPool == (int *)0x0) {
    param_1 = local_15c;
    uVar7 = extraout_ECX;
    std::string::string(param_1,"",local_14c);
    paVar10 = local_12c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,param_1,puVar9,paVar10,uVar7);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(param_1);
  }
  pSVar4 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x4c,param_1,param_1)
  ;
  *(undefined4 *)(pSVar4 + 8) = 0;
  *(undefined ***)pSVar4 = &PTR_getType_086c81c8;
  iVar5 = *param_4;
  iVar8 = 0x3f;
  if (*(int *)(iVar5 + -0xc) < 0x3f) {
    iVar8 = *(int *)(iVar5 + -0xc);
  }
  iVar6 = 0;
  if (0 < iVar8) {
    while( true ) {
      pSVar4[iVar6 + 0xc] = *(StreamableEvent *)(iVar6 + iVar5);
      iVar6 = iVar6 + 1;
      if (iVar8 <= iVar6) break;
      iVar5 = *param_4;
    }
  }
  pSVar4[iVar6 + 0xc] = (StreamableEvent)0x0;
  cVar2 = addEventToSendQueue(this,pSVar4);
  uVar7 = 0;
  if ((cVar1 != '\0') && (cVar2 != '\0')) {
    uVar7 = 1;
  }
  return uVar7;
}

