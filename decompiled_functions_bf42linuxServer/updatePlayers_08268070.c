// Original: updatePlayers
// Cleaned: updatePlayers
// Address: 0x08268070


/* dice::ref2::world::PlayerManager::updatePlayers(float, dice::ref2::world::UpdateFreqencyType,
   unsigned int) */

void __thiscall
dice::ref2::world::PlayerManager::updatePlayers
          (PlayerManager *this,undefined4 param_1,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)**(int **)(this + 0xc);
  piVar4 = *(int **)(this + 0xc);
  if (piVar3 != piVar4) {
    do {
      piVar1 = (int *)piVar3[2];
      piVar3 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
      if (iVar2 == param_3) {
        (**(code **)(*piVar1 + 0x28))(piVar1,param_1,param_4,extraout_ECX,piVar4);
      }
      piVar4 = *(int **)(this + 0xc);
    } while (piVar3 != piVar4);
  }
  return;
}

