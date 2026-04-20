// Original: start
// Cleaned: start
// Address: 0x08111CB0


/* dice::matchmaking::gamespy::GameSpyHost::start() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::start(GameSpyHost *this)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_3c [16];
  int local_2c [4];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  
  if (this[0x14] == (GameSpyHost)0x0) {
    local_1c = 0x48;
    local_1b = 0x70;
    local_1a = 0x57;
    local_19 = 0x78;
    local_18 = 0x39;
    local_17 = 0x7a;
    local_16 = 0;
    iVar4 = *(int *)(this + 8);
    iVar2 = *(int *)(iVar4 + 0xc);
    puVar3 = (undefined1 *)(iVar2 + *(int *)(iVar2 + -0xc));
    *puVar3 = std::string::_Rep::_S_terminal;
    uVar6 = *(undefined4 *)(this + 0xc);
    iVar4 = qr_init(0,uVar6,*(undefined4 *)(this + 0x10),*(undefined4 *)(iVar4 + 0xc),&local_1c,
                    gameSpyBasicCallback,gameSpyInfoCallback,gameSpyRulesCallback,
                    gameSpyPlayersCallback,this,puVar3,puVar3);
    if (iVar4 == 0) {
      this[0x14] = (GameSpyHost)0x1;
      gcd_init_qr(0,0x21d,0,0);
      if (*(int *)(this + 0x1020) != -1) {
        gcd_init_qr(0,*(int *)(this + 0x1020),uVar6,uVar6);
      }
    }
    else {
      paVar5 = local_3c;
      uVar6 = extraout_ECX;
      std::string::string((string *)local_2c,"The GameSpy QR SDK failed to initialize.\n",paVar5);
      (**(code **)(*ref2::io::mainConsole + 0x10))
                (ref2::io::mainConsole,(string *)local_2c,paVar5,uVar6);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
  }
  return;
}

