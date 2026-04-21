// Original: reset
// Cleaned: reset
// Address: 0x08133960


/* dice::bf::GameEventManager::reset() */

void __thiscall dice::bf::GameEventManager::reset(GameEventManager *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x20);
  while (0 < iVar2) {
    piVar1 = *(int **)(this + 0x14);
    if (0 < iVar2) {
      *(int *)(this + 0x14) = piVar1[2];
      iVar2 = iVar2 + -1;
      *(int *)(this + 0x20) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x20) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    iVar2 = *(int *)(this + 0x20);
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  return;
}

