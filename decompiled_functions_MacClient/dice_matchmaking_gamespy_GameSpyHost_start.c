/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::start
 * Entry: 002696c0
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::start() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::start(GameSpyHost *this)

{
  int iVar1;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  string asStack_24 [36];
  
  if (this[0x14] == (GameSpyHost)0x0) {
    local_30 = 0x48;
    local_2f = 0x70;
    local_2e = 0x57;
    local_2d = 0x78;
    local_2c = 0x39;
    local_2b = 0x7a;
    local_2a = 0;
    iVar1 = *(int *)(this + 8);
    if (((ulonglong)*(byte *)(iVar1 + 0x14) << 0x20) >> 0x27 == 0) {
      iVar1 = iVar1 + 0x15;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    iVar1 = _qr_init(0,*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),iVar1,&local_30,
                     gameSpyBasicCallback,gameSpyInfoCallback,gameSpyRulesCallback);
    if (iVar1 == 0) {
      this[0x14] = (GameSpyHost)0x1;
      _gcd_init_qr(0,0x21d);
      if (*(int *)(this + 0x1018) != -1) {
        _gcd_init_qr(0);
      }
    }
    else {
      std::string::string(asStack_24,"The GameSpy QR SDK failed to initialize.\n");
      (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_24);
      std::string::~string(asStack_24);
    }
  }
  return;
}


