/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::updatePlayerControlObject
 * Entry: 003e04e0
 * Naming: semantic
 */


/* dice::bf::GhostManager::updatePlayerControlObject(dice::bf::BFPlayer*, int) */

undefined8 __thiscall
dice::bf::GhostManager::updatePlayerControlObject(GhostManager *this,BFPlayer *param_1,int param_2)

{
  int iVar1;
  
  this[0x84] = (GhostManager)0x1;
  *(int *)(this + 0xc4) = param_2;
  *(undefined4 *)(this + 200) = *(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x10);
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (*(short *)(this + 0xc0) != *(short *)(*(int *)(iVar1 + 0x68) + 4)) {
    *(undefined4 *)(this + 0xd4) = 0xffffffff;
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  *(undefined2 *)(this + 0xc0) = *(undefined2 *)(*(int *)(iVar1 + 0x68) + 4);
  if ((*(int *)(this + 0xcc) != -1) && (*(int *)(this + 200) == *(int *)(this + 0xcc))) {
    *(undefined4 *)(this + 200) = 0xffffffff;
  }
  return 1;
}


