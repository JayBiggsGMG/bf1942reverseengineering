// Original: getNextRcvdEvent
// Cleaned: getNextRcvdEvent
// Address: 0x08135050


/* dice::bf::GameEventManager::getNextRcvdEvent() */

int __thiscall dice::bf::GameEventManager::getNextRcvdEvent(GameEventManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x80);
  iVar2 = *(int *)(this + 0x8c);
  if (0 < iVar2) {
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(iVar1 + 8);
    iVar2 = iVar2 + -1;
    *(int *)(this + 0x8c) = iVar2;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x8c) = 0;
    *(undefined4 *)(this + 0x80) = 0;
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
  }
  return iVar1;
}

