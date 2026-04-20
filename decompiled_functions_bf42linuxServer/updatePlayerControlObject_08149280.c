// Original: updatePlayerControlObject
// Cleaned: updatePlayerControlObject
// Address: 0x08149280


/* dice::bf::GhostManager::updatePlayerControlObject(dice::bf::BFPlayer*, int) */

undefined4 __thiscall
dice::bf::GhostManager::updatePlayerControlObject(GhostManager *this,BFPlayer *param_1,int param_2)

{
  int iVar1;
  
  this[0x94] = (GhostManager)0x1;
  *(int *)(this + 0xdc) = param_2;
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(*(int *)(param_1 + 0x144) + 8);
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (*(short *)(*(int *)(iVar1 + 0x68) + 4) != *(short *)(this + 0xd8)) {
    *(undefined4 *)(this + 0xec) = 0xffffffff;
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  *(undefined2 *)(this + 0xd8) = *(undefined2 *)(*(int *)(iVar1 + 0x68) + 4);
  if ((*(int *)(this + 0xe4) != -1) && (*(int *)(this + 0xe0) == *(int *)(this + 0xe4))) {
    *(undefined4 *)(this + 0xe0) = 0xffffffff;
  }
  return 1;
}

