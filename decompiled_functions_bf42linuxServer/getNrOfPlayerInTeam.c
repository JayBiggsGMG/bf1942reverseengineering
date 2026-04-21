// Original: getNrOfPlayerInTeam
// Cleaned: getNrOfPlayerInTeam
// Address: 0x08268690


/* dice::ref2::world::PlayerManager::getNrOfPlayerInTeam(int) */

int __thiscall
dice::ref2::world::PlayerManager::getNrOfPlayerInTeam(PlayerManager *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0xc); puVar1 != *(undefined4 **)(this + 0xc);
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x7c) == param_1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}

