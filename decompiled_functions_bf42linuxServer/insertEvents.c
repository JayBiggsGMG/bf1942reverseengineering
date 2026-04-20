// Original: insertEvents
// Cleaned: insertEvents
// Address: 0x081353E0


/* dice::bf::GameEventManager::insertEvents(dice::bf::GameEventList*) */

undefined4 __thiscall
dice::bf::GameEventManager::insertEvents(GameEventManager *this,GameEventList *param_1)

{
  GameEvent *pGVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (0 < iVar2) {
    do {
      pGVar1 = *(GameEvent **)param_1;
      if (0 < iVar2) {
        *(undefined4 *)param_1 = *(undefined4 *)(pGVar1 + 8);
        iVar2 = iVar2 + -1;
        *(int *)(param_1 + 0xc) = iVar2;
      }
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
      }
      *(undefined4 *)(pGVar1 + 4) = *(undefined4 *)(this + 0xb0);
      *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
      GameEventList::pushBack((GameEventList *)(this + 0x80),pGVar1);
      iVar2 = *(int *)(param_1 + 0xc);
    } while (0 < iVar2);
  }
  return 1;
}

