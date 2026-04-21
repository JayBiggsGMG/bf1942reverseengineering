// Original: followNextPlayer
// Cleaned: followNextPlayer
// Address: 0x081B71C0


/* dice::ref2::world::FreeCamera::followNextPlayer(bool) */

void __thiscall dice::ref2::world::FreeCamera::followNextPlayer(FreeCamera *this,bool param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int local_44;
  
  piVar3 = (int *)(**(code **)(*playerManager + 0x2c))(playerManager);
  local_44 = -1;
  bVar1 = false;
  if (param_1) {
    for (iVar6 = *piVar3; iVar6 != *(int *)*piVar3; iVar6 = *(int *)(iVar6 + 4)) {
      piVar4 = (int *)bf::getBFPlayer(*(IPlayer **)(*(int *)(iVar6 + 4) + 8));
      iVar5 = piVar4[0x1f];
      iVar8 = bf::getBFPlayer(*(IPlayer **)(this + 0x120));
      if (((iVar5 == *(int *)(iVar8 + 0x7c)) && (*(char *)((int)piVar4 + 0x79) != '\0')) &&
         (cVar2 = (**(code **)(*piVar4 + 0x5c))(piVar4), cVar2 == '\0')) {
        iVar5 = (**(code **)(*piVar4 + 0x48))(piVar4);
        iVar8 = (**(code **)(**(int **)(this + 0x120) + 0x48))(*(int **)(this + 0x120));
        if (iVar5 != iVar8) {
          iVar5 = (**(code **)(*piVar4 + 0x48))(piVar4);
          if (iVar5 == *(int *)(this + 0x160)) {
            bVar1 = true;
          }
          else {
            if (local_44 == -1) {
              local_44 = (**(code **)(*piVar4 + 0x48))(piVar4);
            }
            if (bVar1) {
              iVar6 = *piVar4;
              goto LAB_081b72a8;
            }
          }
        }
      }
    }
  }
  else {
    piVar9 = *(int **)*piVar3;
    if (piVar9 != (int *)*piVar3) {
      do {
        piVar4 = (int *)bf::getBFPlayer((IPlayer *)piVar9[2]);
        iVar6 = piVar4[0x1f];
        iVar5 = bf::getBFPlayer(*(IPlayer **)(this + 0x120));
        if (((iVar6 == *(int *)(iVar5 + 0x7c)) && (*(char *)((int)piVar4 + 0x79) != '\0')) &&
           (cVar2 = (**(code **)(*piVar4 + 0x5c))(piVar4), cVar2 == '\0')) {
          iVar6 = (**(code **)(*piVar4 + 0x48))(piVar4);
          iVar5 = (**(code **)(**(int **)(this + 0x120) + 0x48))(*(int **)(this + 0x120));
          if (iVar6 != iVar5) {
            iVar6 = (**(code **)(*piVar4 + 0x48))(piVar4);
            if (iVar6 == *(int *)(this + 0x160)) {
              bVar1 = true;
            }
            else {
              if (local_44 == -1) {
                local_44 = (**(code **)(*piVar4 + 0x48))(piVar4);
              }
              if (bVar1) {
                iVar6 = *piVar4;
LAB_081b72a8:
                uVar7 = (**(code **)(iVar6 + 0x48))(piVar4);
                *(undefined4 *)(this + 0x160) = uVar7;
                return;
              }
            }
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)*piVar3);
    }
  }
  if (local_44 != -1) {
    *(int *)(this + 0x160) = local_44;
  }
  return;
}

