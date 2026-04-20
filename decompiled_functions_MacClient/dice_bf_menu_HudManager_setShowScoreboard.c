/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::setShowScoreboard
 * Entry: 004496cc
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::setShowScoreboard(int, int) */

void __thiscall
dice::bf::menu::HudManager::setShowScoreboard(HudManager *this,int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  int iStack0000001c;
  
  uVar4 = (ulonglong)param_2;
  iStack0000001c = param_1;
  if ((param_1 == 0) || (this[0x53] != (HudManager)0x0)) {
    if (param_1 == 0) {
      cVar2 = *(char *)(*(int *)(this + 0x3c) + 0xad);
      *(char *)(*(int *)(this + 0x3c) + 0xad) =
           (char)((ulonglong)(LZCOUNT(4 - param_2) << 0x20) >> 0x25);
      if ((param_2 == 4) && (cVar2 == '\0')) {
        *(undefined1 *)(*(int *)(this + 0x3c) + 0x3d) = 1;
      }
      uVar3 = BfMenu::isSingleplayerGame(bfMenu);
      bVar1 = (byte)((uint)param_2 >> 0x18);
      *(undefined1 *)(*(int *)(this + 0x3c) + 0xae) = uVar3;
      this[0x53] = (HudManager)((byte)((byte)(-uVar4 >> 0x18) & ~bVar1) >> 7);
      this[0x50] = (HudManager)((byte)((byte)(-uVar4 >> 0x18) & ~bVar1) >> 7);
      *(undefined1 *)(*(int *)(this + 0x3c) + 0x3f) = 1;
      *(undefined1 *)(*(int *)(this + 0x3c) + 0x40) = 1;
      Scoreboard::setShowSpawnScoreboard
                (*(Scoreboard **)(this + 0x3c),((-uVar4 & ~uVar4) << 0x20) >> 0x3f);
    }
  }
  else {
    if (param_2 == 1) {
      if (this[0x52] != (HudManager)0x0) {
        this[0x51] = (HudManager)0x0;
      }
      cVar2 = getShowMapVote(this);
      if (cVar2 != '\0') {
        uVar4 = 0;
        setShowMapVote(this,3,1);
      }
    }
    else if (param_2 == 2) {
      this[0x50] = (HudManager)0x1;
    }
    else if (param_2 == 0) {
      this[0x52] = (HudManager)0x1;
      if (this[0x51] == (HudManager)0x0) {
        cVar2 = getShowMapVote(this);
        if (cVar2 == '\0') {
          this[0x50] = (HudManager)0x0;
        }
      }
      else {
        uVar4 = 1;
      }
      if (((this[0x57] != (HudManager)0x0) && (cVar2 = getShowMapVote(this), cVar2 == '\0')) &&
         (this[0x51] == (HudManager)0x0)) {
        SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(this + 0x30),1);
        this[0x57] = (HudManager)0x0;
      }
    }
    else if (param_2 == 3) {
      this[0x51] = SUB81((ulonglong)(LZCOUNT((uint)(byte)this[0x51]) << 0x20) >> 0x25,0);
      this[0x52] = (HudManager)0x0;
    }
    this[0x53] = (HudManager)0x0;
    *(undefined1 *)(*(int *)(this + 0x3c) + 0x3f) = 0;
    *(HudManager *)(*(int *)(this + 0x3c) + 0x40) = this[0x51];
    Scoreboard::setShowSpawnScoreboard
              (*(Scoreboard **)(this + 0x3c),((-uVar4 & ~uVar4) << 0x20) >> 0x3f);
    param_2 = (int)uVar4;
    if ((0 < param_2) && (*(char *)(*(int *)(this + 0x30) + 0x1c) != '\0')) {
      SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(this + 0x30),0);
      this[0x57] = (HudManager)0x1;
    }
  }
  if (0 < param_2) {
    *(HudManager *)(*(int *)(this + 0x3c) + 0xb8) = this[0x50];
  }
  return;
}


