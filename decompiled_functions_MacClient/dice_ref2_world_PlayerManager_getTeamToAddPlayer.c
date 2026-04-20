/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getTeamToAddPlayer
 * Entry: 00033610
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getTeamToAddPlayer(float, float) */

int __thiscall
dice::ref2::world::PlayerManager::getTeamToAddPlayer
          (PlayerManager *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  PlayerManager *pPVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar6 = 0;
  uVar8 = 0;
  for (pPVar3 = *(PlayerManager **)(this + 0x14); pPVar3 != this + 0x10;
      pPVar3 = *(PlayerManager **)(pPVar3 + 4)) {
    if (*(int *)(*(int *)(pPVar3 + 8) + 0x8c) == 1) {
      uVar6 = uVar6 + 1;
    }
    else if (*(int *)(*(int *)(pPVar3 + 8) + 0x8c) == 2) {
      uVar8 = uVar8 + 1;
    }
  }
  uVar4 = uVar6 + uVar8 ^ 0x80000000;
  dVar10 = (double)(param_1 / (param_1 + param_2));
  dVar11 = (double)(param_2 / (param_1 + param_2));
  fVar1 = (float)((double)((float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                  4503601774854144.0) /
                          (float)((double)CONCAT44(0x43300000,uVar4) - 4503601774854144.0)) - dVar10
                 );
  fVar2 = (float)((double)((float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0) /
                          (float)((double)CONCAT44(0x43300000,uVar4) - 4503601774854144.0)) - dVar11
                 );
  if (fVar1 <= fVar2) {
    if (fVar2 <= fVar1) {
      uVar5 = uVar6 + uVar8 + 1;
      uVar4 = uVar5 ^ 0x80000000;
      dVar9 = (double)_fabs((double)((float)((double)((float)((double)CONCAT44(0x43300000,
                                                                               uVar6 + 1 ^
                                                                               0x80000000) -
                                                             4503601774854144.0) /
                                                     (float)((double)CONCAT44(0x43300000,uVar4) -
                                                            4503601774854144.0)) - dVar10) -
                                    (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                              uVar8 ^ 0x80000000) -
                                                            4503601774854144.0) /
                                                    (float)((double)CONCAT44(0x43300000,uVar4) -
                                                           4503601774854144.0)) - dVar11)));
      dVar9 = (double)(float)dVar9;
      uVar5 = uVar5 ^ 0x80000000;
      dVar10 = (double)_fabs((double)((float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                uVar6 ^ 0x80000000)
                                                              - 4503601774854144.0) /
                                                      (float)((double)CONCAT44(0x43300000,uVar5) -
                                                             4503601774854144.0)) - dVar10) -
                                     (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                               uVar8 + 1 ^
                                                                               0x80000000) -
                                                             4503601774854144.0) /
                                                     (float)((double)CONCAT44(0x43300000,uVar5) -
                                                            4503601774854144.0)) - dVar11)));
      if (dVar9 <= (double)(float)dVar10) {
        if ((double)(float)dVar10 <= dVar9) {
          uVar6 = _rand();
          iVar7 = (uVar6 & 1) + 1;
        }
        else {
          iVar7 = 1;
        }
      }
      else {
        iVar7 = 2;
      }
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 2;
  }
  return iVar7;
}


