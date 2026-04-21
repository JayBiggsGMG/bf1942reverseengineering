/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::updatePlayers
 * Entry: 00032ca0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::updatePlayers(float, dice::ref2::world::UpdateFreqencyType,
   unsigned int) */

void dice::ref2::world::PlayerManager::updatePlayers
               (undefined8 param_1,int param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x14);
  while (iVar3 != param_2 + 0x10) {
    piVar1 = *(int **)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 4);
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (param_4 == iVar2) {
      (**(code **)(*piVar1 + 0x28))(param_1,piVar1,param_3,param_5);
    }
  }
  return;
}


