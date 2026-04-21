// Original: addEvent
// Cleaned: addEvent
// Address: 0x08134680


/* dice::bf::GameEventManager::addEvent(dice::bf::StreamableEvent const&) */

undefined1 __thiscall
dice::bf::GameEventManager::addEvent(GameEventManager *this,StreamableEvent *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  StreamableEvent *pSVar5;
  ostream *poVar6;
  undefined4 extraout_ECX;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar3 = (*(code *)**(undefined4 **)param_1)(param_1);
  piVar4 = (int *)GameEvent::getEventMaker(uVar3);
  if (piVar4 == (int *)0x0) {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    poVar6 = std::operator<<(local_fc,"Trying to send unregistred GameEvent ");
    uVar3 = (*(code *)**(undefined4 **)param_1)(param_1);
    bf::operator<<(poVar6,uVar3);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar4 = (int *)(local_13c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_11c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    uVar2 = 0;
  }
  else {
    pSVar5 = (StreamableEvent *)(**(code **)(*piVar4 + 4))(piVar4,param_1,extraout_ECX,extraout_ECX)
    ;
    uVar2 = addEventToSendQueue(this,pSVar5);
  }
  return uVar2;
}

