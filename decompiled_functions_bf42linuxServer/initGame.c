// Original: initGame
// Cleaned: initGame
// Address: 0x080CD2A0


/* dice::bf::Setup::initGame() */

undefined4 __regparm2 dice::bf::Setup::initGame(void)

{
  int *piVar1;
  int iVar2;
  allocator *paVar3;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  bool bVar4;
  int in_stack_00000004;
  bf *this;
  uint in_stack_fffffe88;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar2 = *(int *)(in_stack_00000004 + 0x15c);
  this = CID_GameClient;
  if (iVar2 != 1) {
    if (iVar2 < 2) {
      bVar4 = iVar2 == 0;
    }
    else {
      bVar4 = iVar2 == 2;
    }
    this = CID_GameServer;
    if (!bVar4) {
      std::string::string((string *)local_11c,"",(allocator *)local_12c);
      std::string::string((string *)local_13c,"",(allocator *)local_14c);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
      std::operator<<(local_fc,"Unimplemented game mode");
      ref2::Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      paVar3 = (allocator *)(local_11c[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar3);
        paVar3 = extraout_ECX;
      }
      goto LAB_080cd370;
    }
  }
  setGame(this,in_stack_fffffe88);
  paVar3 = extraout_ECX_00;
LAB_080cd370:
  if (game == 0) {
    ref2::formatString((ref2 *)local_15c,"Failed to create game instance",paVar3,paVar3);
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    std::string::string((string *)local_12c,"",(allocator *)local_11c);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,(string *)local_14c);
    std::operator<<(local_fc,(string *)local_15c);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return 1;
}

