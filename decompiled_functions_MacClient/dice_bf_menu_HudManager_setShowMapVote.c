/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::setShowMapVote
 * Entry: 0044993c
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::setShowMapVote(int, int) */

void __thiscall dice::bf::menu::HudManager::setShowMapVote(HudManager *this,int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_2;
  cVar2 = BfMenu::isSingleplayerGame(bfMenu);
  if (cVar2 == '\0') {
    if (((param_1 == 1) || (param_1 == 3)) && (this[0x56] == (HudManager)0x0)) {
      if (param_2 == 1) {
        if (this[0x55] != (HudManager)0x0) {
          this[0x54] = (HudManager)0x0;
        }
        if (this[0x51] != (HudManager)0x0) {
          this[0x54] = (HudManager)0x1;
          this[0x55] = (HudManager)0x0;
          this[0x51] = (HudManager)0x0;
        }
      }
      else if (param_2 == 2) {
        this[0x50] = (HudManager)0x1;
      }
      else if (param_2 == 0) {
        this[0x55] = (HudManager)0x1;
        if (this[0x54] == (HudManager)0x0) {
          cVar2 = getShowScoreboard(this);
          if (cVar2 == '\0') {
            this[0x50] = (HudManager)0x0;
          }
        }
        else {
          lVar3 = 1;
        }
        if (((this[0x57] != (HudManager)0x0) && (cVar2 = getShowScoreboard(this), cVar2 == '\0')) &&
           (this[0x54] == (HudManager)0x0)) {
          SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(this + 0x30),1);
          this[0x57] = (HudManager)0x0;
        }
      }
      else if (param_2 == 3) {
        this[0x54] = SUB81((ulonglong)(LZCOUNT((uint)(byte)this[0x54]) << 0x20) >> 0x25,0);
        this[0x55] = (HudManager)0x0;
      }
      this[0x56] = (HudManager)0x0;
      param_2 = (int)lVar3;
      *(undefined1 *)(*(int *)(this + 0x40) + 0x14) = 0;
      *(HudManager *)(*(int *)(this + 0x40) + 0x15) = this[0x54];
      *(byte *)(*(int *)(this + 0x40) + 10) =
           (byte)((byte)((ulonglong)-lVar3 >> 0x18) & ~(byte)((ulonglong)lVar3 >> 0x18)) >> 7;
      if ((0 < param_2) && (*(char *)(*(int *)(this + 0x30) + 0x1c) != '\0')) {
        SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(this + 0x30),0);
        this[0x57] = (HudManager)0x1;
      }
    }
    else if ((param_1 == 2) || (param_1 == 0)) {
      bVar1 = (byte)((uint)param_2 >> 0x18);
      this[0x56] = (HudManager)((byte)((byte)((ulonglong)-lVar3 >> 0x18) | bVar1) >> 7);
      this[0x50] = (HudManager)((byte)((byte)((ulonglong)-lVar3 >> 0x18) | bVar1) >> 7);
      this[0x54] = (HudManager)0x0;
      *(undefined1 *)(*(int *)(this + 0x40) + 0x14) = 1;
      *(undefined1 *)(*(int *)(this + 0x40) + 0x15) = 1;
      *(byte *)(*(int *)(this + 0x40) + 10) = (byte)((byte)((ulonglong)-lVar3 >> 0x18) | bVar1) >> 7
      ;
    }
    if (0 < param_2) {
      *(HudManager *)(*(int *)(this + 0x40) + 0x34) = this[0x50];
    }
  }
  return;
}


