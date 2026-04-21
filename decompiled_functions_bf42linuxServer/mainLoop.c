// Original: mainLoop
// Cleaned: mainLoop
// Address: 0x080C3100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Setup::mainLoop() */

byte __thiscall dice::bf::Setup::mainLoop(Setup *this)

{
  float fVar1;
  BfMultiplayerLobby *this_00;
  char cVar2;
  byte bVar3;
  int iVar4;
  longdouble lVar5;
  longdouble lVar6;
  double local_2c;
  
  if (this[0x95] == (Setup)0x0) {
    fVar1 = 1.0 / *(float *)(this + 0xc4);
    lVar5 = (longdouble)ref2::io::System::getExactTime();
    lVar6 = (longdouble)mainLoop()::oldTime;
    local_2c = (double)lVar5;
    lVar5 = ((longdouble)fVar1 - (lVar5 - lVar6)) + (longdouble)local_2c;
    if ((longdouble)local_2c < lVar5) {
      do {
        lVar6 = (longdouble)ref2::io::System::getExactTime();
        lVar5 = (longdouble)(double)lVar5;
        local_2c = (double)lVar6;
      } while (lVar6 < lVar5);
      lVar6 = (longdouble)mainLoop()::oldTime;
    }
    this_00 = m_lobby;
    *(float *)(this + 200) = (float)((longdouble)local_2c - lVar6);
    BfMultiplayerLobby::update(this_00);
    updateInputs();
    if (game != (int *)0x0) {
      lVar5 = (longdouble)ref2::io::System::getExactTime();
      iVar4 = *(int *)(this + 0x1c4);
      if ((0 < iVar4) ||
         (iVar4 = (**(code **)(*game + 8))(game,IID_IGameServer,iVar4,iVar4), iVar4 != 0)) {
        (**(code **)(*game + 0x28))
                  (game,*(undefined4 *)(this + 0x1c4),*(undefined4 *)(this + 0xcc),iVar4);
      }
      if (0 < *(int *)(this + 0x1c4)) {
        lVar6 = (longdouble)ref2::io::System::getExactTime();
        g_phyUpdateTime = (float)(lVar6 - (longdouble)(float)lVar5);
      }
    }
    mainLoop()::oldTime = local_2c;
    if ((game != (int *)0x0) && (iVar4 = (**(code **)(*game + 0x74))(game), iVar4 != 4)) {
      (**(code **)(*ref2::world::objectManager + 0x18))
                (ref2::world::objectManager,*(undefined4 *)(this + 200),iVar4,iVar4);
    }
    (**(code **)(*ref2::io::fileManager + 0x34))(ref2::io::fileManager);
    (**(code **)(*ref2::io::fileChangeManager + 0x28))(ref2::io::fileChangeManager);
    updateConsole();
    cVar2 = getConsoleOverlay();
    if (cVar2 == '\0') {
      updateStandard(this);
    }
    else if (this[0x95] != (Setup)0x0) goto LAB_080c3113;
    if (this[0x3c0] != (Setup)0x0) {
      toggleGamePause(this,(bool)this[0x3c1]);
    }
    if ((this[0x3be] != (Setup)0x0) && (*(Server **)(this + 0x1c8) != (Server *)0x0)) {
      ref2::io::Server::run(*(Server **)(this + 0x1c8));
    }
    iVar4 = *(int *)(this + 0xdc);
    *(int *)(this + 0xdc) = iVar4 + 1;
    *(undefined4 *)(iVar4 * 4 + *(int *)(this + 0xd0)) = *(undefined4 *)(this + 200);
    *(int *)(this + 0xdc) = *(int *)(this + 0xdc) % *(int *)(this + 0xe0);
    if (*(StatusMonitor **)(this + 0x418) != (StatusMonitor *)0x0) {
      StatusMonitor::update(*(StatusMonitor **)(this + 0x418));
    }
    if (this[0x216] != (Setup)0x0) {
      lVar5 = (longdouble)ref2::io::System::getExactTime();
      iVar4 = *(int *)(this + 0x440);
      *(int *)(this + 0x440) = iVar4 + 1;
      *(float *)(iVar4 * 4 + *(int *)(this + 0x434)) =
           (float)(((longdouble)fVar1 -
                   (((longdouble)1 / (longdouble)*(float *)(this + 0xc4) + (longdouble)local_2c) -
                   lVar5)) / (longdouble)fVar1);
      *(uint *)(this + 0x440) =
           *(uint *)(this + 0x440) % (uint)(*(int *)(this + 0x438) - *(int *)(this + 0x434) >> 2);
      fVar1 = (1.0 / *(float *)(this + 0xc4) -
              ((1.0 / *(float *)(this + 0xc4)) * (float)_DAT_0866e4d8 +
              (float)(local_2c - mainLoop()::oldTime))) * (float)_DAT_0866e4e0;
      if (0.0 < fVar1) {
        Sleep((int)ROUND(fVar1));
      }
    }
    PbServerProcessEvents();
    bVar3 = (byte)this[0x95] ^ 1;
  }
  else {
LAB_080c3113:
    bVar3 = 0;
  }
  return bVar3;
}

