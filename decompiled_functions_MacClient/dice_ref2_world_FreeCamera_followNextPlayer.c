/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::followNextPlayer
 * Entry: 0016a324
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::followNextPlayer(__bool8) */

void __thiscall dice::ref2::world::FreeCamera::followNextPlayer(FreeCamera *this,char param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar9;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *local_2c;
  
  iVar2 = (**(code **)(*playerManager + 0x2c))();
  iVar6 = -1;
  bVar1 = false;
  if (param_2 == '\0') {
    for (iVar8 = *(int *)(iVar2 + 8); iVar8 != iVar2 + 4; iVar8 = *(int *)(iVar8 + 4)) {
      piVar3 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar8 + 8));
      iVar4 = bf::getBFPlayer(*(IPlayer **)(this + 0x128));
      if (((piVar3[0x23] == *(int *)(iVar4 + 0x8c)) && (*(char *)((int)piVar3 + 0x89) != '\0')) &&
         (cVar9 = (**(code **)(*piVar3 + 0x5c))(piVar3), cVar9 == '\0')) {
        iVar4 = (**(code **)(**(int **)(this + 0x128) + 0x48))();
        iVar5 = (**(code **)(*piVar3 + 0x48))(piVar3);
        if (iVar5 != iVar4) {
          iVar4 = (**(code **)(*piVar3 + 0x48))(piVar3);
          if (*(int *)(this + 0x170) == iVar4) {
            bVar1 = true;
          }
          else {
            if (iVar6 == -1) {
              iVar6 = (**(code **)(*piVar3 + 0x48))(piVar3);
            }
            if (bVar1) {
              uVar7 = (**(code **)(*piVar3 + 0x48))(piVar3);
              *(undefined4 *)(this + 0x170) = uVar7;
              return;
            }
          }
        }
      }
    }
  }
  else {
    for (local_2c = (int *)(iVar2 + 4); local_2c != *(int **)(iVar2 + 8);
        local_2c = (int *)*local_2c) {
      piVar3 = (int *)bf::getBFPlayer(*(IPlayer **)(*local_2c + 8));
      iVar8 = bf::getBFPlayer(*(IPlayer **)(this + 0x128));
      if (((piVar3[0x23] == *(int *)(iVar8 + 0x8c)) && (*(char *)((int)piVar3 + 0x89) != '\0')) &&
         (cVar9 = (**(code **)(*piVar3 + 0x5c))(piVar3), cVar9 == '\0')) {
        iVar8 = (**(code **)(**(int **)(this + 0x128) + 0x48))();
        iVar4 = (**(code **)(*piVar3 + 0x48))(piVar3);
        if (iVar4 != iVar8) {
          iVar8 = (**(code **)(*piVar3 + 0x48))(piVar3);
          if (*(int *)(this + 0x170) == iVar8) {
            bVar1 = true;
          }
          else {
            if (iVar6 == -1) {
              iVar6 = (**(code **)(*piVar3 + 0x48))(piVar3);
            }
            if (bVar1) {
              uVar7 = (**(code **)(*piVar3 + 0x48))(piVar3);
              *(undefined4 *)(this + 0x170) = uVar7;
              return;
            }
          }
        }
      }
    }
  }
  if (iVar6 != -1) {
    *(int *)(this + 0x170) = iVar6;
  }
  return;
}


