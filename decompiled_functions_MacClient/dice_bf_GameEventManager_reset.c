/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::reset
 * Entry: 003dcfdc
 * Naming: semantic
 */


/* dice::bf::GameEventManager::reset() */

void __thiscall dice::bf::GameEventManager::reset(GameEventManager *this)

{
  int *piVar1;
  
  while (0 < *(int *)(this + 0x20)) {
    piVar1 = *(int **)(this + 0x14);
    if (0 < *(int *)(this + 0x20)) {
      *(int *)(this + 0x14) = piVar1[2];
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
    }
    if (*(int *)(this + 0x20) == 0) {
      *(undefined4 *)(this + 0x20) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  return;
}


