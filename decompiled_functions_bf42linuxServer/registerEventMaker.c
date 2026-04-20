// Original: registerEventMaker
// Cleaned: registerEventMaker
// Address: 0x08122DD0


/* dice::bf::GameEvent::registerEventMaker(dice::bf::GameEventType, dice::bf::GameEventMaker*) */

undefined4 dice::bf::GameEvent::registerEventMaker(void)

{
  int *piVar1;
  undefined1 *puVar2;
  allocator *paVar3;
  int iVar4;
  pair local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [4];
  int local_1c;
  
  std::
  _Rb_tree<dice::bf::GameEventType,std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>,std::_Select1st<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
  ::find((GameEventType *)local_2c);
  iVar4 = local_2c[0];
  local_1c = local_2c[0];
  local_2c[0] = mEventMakerMap;
  if (iVar4 != mEventMakerMap) {
    std::string::string((string *)local_12c,"",local_13c);
    paVar3 = local_15c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar3);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c,puVar2,paVar3,iVar4);
    std::operator<<(local_10c,"attempting to register an already registred type");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
  }
  std::
  _Rb_tree<dice::bf::GameEventType,std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>,std::_Select1st<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
  ::insert_unique(local_16c);
  return 1;
}

