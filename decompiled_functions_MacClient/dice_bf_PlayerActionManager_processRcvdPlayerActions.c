/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::processRcvdPlayerActions
 * Entry: 003e2c40
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::processRcvdPlayerActions(int) */

undefined8 __thiscall
dice::bf::PlayerActionManager::processRcvdPlayerActions(PlayerActionManager *this,int param_1)

{
  int iVar1;
  ActionBuffer *this_00;
  undefined8 uVar2;
  int iVar3;
  PlayerActionManager *pPVar4;
  PlayerAction *pPVar5;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x68);
    pPVar5 = (PlayerAction *)(this + 0x74);
    this_00 = *(ActionBuffer **)(*(int *)(this + 0x70) + 0x15c);
    pPVar4 = this;
    for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
      if (iVar1 < *(int *)(pPVar4 + 0x88)) {
        *(int *)(this + 0x68) = *(int *)(pPVar4 + 0x88);
        ActionBuffer::pushBack(this_00,pPVar5);
      }
      pPVar4 = pPVar4 + 0x18;
      pPVar5 = pPVar5 + 0x18;
    }
    uVar2 = 1;
  }
  return uVar2;
}


