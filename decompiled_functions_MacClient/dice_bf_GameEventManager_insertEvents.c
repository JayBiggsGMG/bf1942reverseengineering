/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::insertEvents
 * Entry: 003deb94
 * Naming: semantic
 */


/* dice::bf::GameEventManager::insertEvents(dice::bf::GameEventList*) */

undefined8 __thiscall
dice::bf::GameEventManager::insertEvents(GameEventManager *this,GameEventList *param_1)

{
  int iVar1;
  int iVar2;
  
  while (0 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)param_1;
    if (0 < *(int *)(param_1 + 0xc)) {
      *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    iVar2 = *(int *)(this + 0x90);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(this + 0x90) = iVar2 + 1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(this + 0x60) == 0) {
        *(int *)(this + 0x60) = iVar1;
        *(int *)(this + 100) = iVar1;
        *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 1;
      }
      else {
        *(int *)(*(int *)(this + 100) + 8) = iVar1;
        *(int *)(this + 100) = iVar1;
        *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 1;
      }
    }
  }
  return 1;
}


