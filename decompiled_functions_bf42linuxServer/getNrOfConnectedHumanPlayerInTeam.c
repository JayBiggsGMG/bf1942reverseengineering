// Original: getNrOfConnectedHumanPlayerInTeam
// Cleaned: getNrOfConnectedHumanPlayerInTeam
// Address: 0x08268CD0


/* dice::ref2::world::PlayerManager::getNrOfConnectedHumanPlayerInTeam(int) */

int __thiscall
dice::ref2::world::PlayerManager::getNrOfConnectedHumanPlayerInTeam(PlayerManager *this,int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)**(int **)(this + 0xc);
  if (piVar3 != *(int **)(this + 0xc)) {
    do {
      cVar2 = (**(code **)(*(int *)piVar3[2] + 0x5c))((int *)piVar3[2]);
      if (((cVar2 == '\0') && (piVar1 = (int *)piVar3[2], piVar1[0x1f] == param_1)) &&
         ((cVar2 = (**(code **)(*piVar1 + 0x54))(piVar1), cVar2 == '\0' ||
          (*(char *)(piVar3[2] + 0x164) != '\0')))) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0xc));
  }
  return iVar4;
}

