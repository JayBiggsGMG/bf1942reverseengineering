/*
 * Program: Battlefield 1942
 * Function: dice::bf::bfBasicCallback
 * Entry: 00546da4
 * Naming: semantic
 */


/* dice::bf::bfBasicCallback(void*, void*) */

void __thiscall dice::bf::bfBasicCallback(bf *this,void *param_1,void *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  Game local_40;
  undefined1 auStack_3f [7];
  undefined1 *local_38;
  string local_34;
  undefined1 auStack_33 [7];
  undefined1 *local_2c;
  string local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  uVar2 = (ulonglong)*(uint *)(this + 8);
  if (game != 0) {
    matchmaking::ServerData::addData((ServerData *)(uVar2 + 0x3c),0,"gamename","bfield1942");
    Game::getVersionNumber(&local_40);
    if (((ulonglong)(byte)local_40 << 0x20) >> 0x27 == 0) {
      local_38 = auStack_3f;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar2 + 0x3c),0,"gamever",local_38);
    uVar1 = _GetSystemDefaultLCID();
    ref2::formatString((char *)&local_34,"%d",uVar1);
    if (((ulonglong)(byte)local_34 << 0x20) >> 0x27 == 0) {
      local_2c = auStack_33;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar2 + 0x3c),0,"location",local_2c);
    Setup::getLanguageStr();
    if (((ulonglong)(byte)local_28 << 0x20) >> 0x27 == 0) {
      local_20 = auStack_27;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar2 + 0x3c),0,"language",local_20);
    std::string::~string(&local_28);
    std::string::~string(&local_34);
    std::string::~string((string *)&local_40);
  }
  return;
}


