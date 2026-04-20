// Original: getNrOfHumanPlayerInTeam
// Cleaned: getNrOfHumanPlayerInTeam
// Address: 0x08268C60


/* dice::ref2::world::PlayerManager::getNrOfHumanPlayerInTeam(int) */

int __thiscall
dice::ref2::world::PlayerManager::getNrOfHumanPlayerInTeam(PlayerManager *this,int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)**(int **)(this + 0xc);
  if (piVar2 != *(int **)(this + 0xc)) {
    do {
      cVar1 = (**(code **)(*(int *)piVar2[2] + 0x5c))((int *)piVar2[2]);
      if ((cVar1 == '\0') && (*(int *)(piVar2[2] + 0x7c) == param_1)) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(this + 0xc));
  }
  return iVar3;
}

