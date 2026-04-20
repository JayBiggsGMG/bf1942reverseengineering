/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::selectPlayerAllied
 * Entry: 004540d4
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::selectPlayerAllied() */

undefined8 __thiscall dice::bf::menu::Scoreboard::selectPlayerAllied(Scoreboard *this)

{
  char cVar3;
  undefined8 uVar1;
  int iVar2;
  string local_60 [12];
  string local_54;
  char acStack_53 [7];
  char *local_4c;
  
  cVar3 = getMousePointerEnabled(this);
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    if (*(int *)(*(int *)(this + 100) + 8) == -1) {
      *(undefined4 *)(this + 0x4c) = 0xffffffff;
    }
    else {
      meme::BfListBoxData::getActiveCellData((int)local_60);
      *(undefined4 *)(this + 0x48) = 2;
      std::string::substr((ulong)&local_54,(ulong)local_60);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20)) {
        local_4c = acStack_53;
      }
      iVar2 = _atoi(local_4c);
      *(int *)(this + 0x4c) = iVar2;
      std::string::~string(&local_54);
      (**(code **)(**(int **)(this + 0x68) + 0x80))(*(int **)(this + 0x68),0xffffffffffffffff);
      cVar3 = BfMenu::isSingleplayerGame(bfMenu);
      if (cVar3 == '\0') {
        selectPlayer((int)this);
      }
      else {
        (**(code **)(**(int **)(this + 100) + 0x80))(*(int **)(this + 100),0xffffffffffffffff);
      }
      std::string::~string(local_60);
    }
    uVar1 = 1;
  }
  return uVar1;
}


