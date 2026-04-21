// Original: getTeamToAddPlayer
// Cleaned: getTeamToAddPlayer
// Address: 0x082686E0


/* dice::ref2::world::PlayerManager::getTeamToAddPlayer(float, float) */

int __thiscall
dice::ref2::world::PlayerManager::getTeamToAddPlayer
          (PlayerManager *this,float param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar6 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0xc); puVar1 != *(undefined4 **)(this + 0xc);
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x7c) == 1) {
      iVar6 = iVar6 + 1;
    }
    else if (*(int *)(puVar1[2] + 0x7c) == 2) {
      iVar7 = iVar7 + 1;
    }
  }
  fVar2 = param_2 + param_1;
  fVar4 = (float)iVar6 / (float)(iVar7 + iVar6) - param_1 / fVar2;
  fVar3 = (float)iVar7 / (float)(iVar7 + iVar6) - param_2 / fVar2;
  if (fVar3 < fVar4) {
LAB_082687f0:
    iVar7 = 2;
  }
  else {
    if (fVar3 <= fVar4) {
      fVar3 = (float)(iVar7 + iVar6 + 1);
      fVar4 = (float)(iVar7 + 1 + iVar6);
      fVar3 = ABS(((float)(iVar6 + 1) / fVar3 - param_1 / fVar2) -
                  ((float)iVar7 / fVar3 - param_2 / fVar2));
      fVar2 = ABS(((float)iVar6 / fVar4 - param_1 / fVar2) -
                  ((float)(iVar7 + 1) / fVar4 - param_2 / fVar2));
      if (fVar2 < fVar3) goto LAB_082687f0;
      if (fVar2 <= fVar3) {
        uVar5 = rand();
        return (uVar5 & 1) + 1;
      }
    }
    iVar7 = 1;
  }
  return iVar7;
}

