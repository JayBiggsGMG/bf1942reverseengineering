// Original: processRcvdPlayerActions
// Cleaned: processRcvdPlayerActions
// Address: 0x0814F4E0


/* dice::bf::PlayerActionManager::processRcvdPlayerActions(int) */

undefined4 __thiscall
dice::bf::PlayerActionManager::processRcvdPlayerActions(PlayerActionManager *this,int param_1)

{
  ActionBuffer *this_00;
  int iVar1;
  undefined4 uVar2;
  PlayerActionManager *pPVar3;
  
  uVar2 = 0;
  if (param_1 != 0) {
    this_00 = *(ActionBuffer **)(*(int *)(this + 0x70) + 0x144);
    iVar1 = *(int *)(this + 0x68);
    pPVar3 = this;
    if (0 < param_1) {
      do {
        if (iVar1 < *(int *)(pPVar3 + 0x88)) {
          *(int *)(this + 0x68) = *(int *)(pPVar3 + 0x88);
          ActionBuffer::pushBack(this_00,(PlayerAction *)(pPVar3 + 0x74));
        }
        param_1 = param_1 + -1;
        pPVar3 = pPVar3 + 0x18;
      } while (param_1 != 0);
    }
    uVar2 = 1;
  }
  return uVar2;
}

