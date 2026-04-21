// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08298B00


/* dice::ref2::world::Flag::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::Flag::handleUpdate(Flag *this,float param_1,uint param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  float local_4c;
  int *local_48;
  
  if ((param_2 & 4) == 0) {
    iVar5 = *(int *)(this + 0x4c);
    piVar2 = (int *)(**(code **)(*playerManager + 0x2c))(playerManager);
    local_48 = (int *)0x0;
    if ((*(int *)(this + 0x120) != 0) && (*(char *)(*(int *)(this + 0x120) + 0x108) == '\0')) {
      if (*(int *)(this + 0x50) == 0) {
        fVar1 = *(float *)(this + 0x11c);
        *(float *)(this + 0x11c) = fVar1 - param_1;
        if (fVar1 - param_1 < 0.0) {
          reSpawn(this);
        }
        else {
          local_4c = *(float *)(iVar5 + 0x16c);
          piVar4 = *(int **)*piVar2;
          piVar9 = (int *)*piVar2;
          if (piVar4 != piVar9) {
            do {
              piVar9 = (int *)bf::getBFPlayer((IPlayer *)piVar4[2]);
              if ((*(char *)((int)piVar9 + 0x79) != '\0') &&
                 (piVar9[0x1f] == *(int *)(this + 0x118))) {
                iVar10 = (**(code **)(*piVar9 + 0x3c))(piVar9);
                iVar10 = (**(code **)(**(int **)(iVar10 + 0x4c) + 0xc))(*(int **)(iVar10 + 0x4c));
                if (iVar10 == CID_BFSoldierTemplate) {
                  pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
                  piVar7 = (int *)(**(code **)(*piVar9 + 0x3c))(piVar9);
                  pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))(piVar7);
                  fVar1 = SQRT((pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
                               (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) +
                               (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]));
                  if (fVar1 < local_4c) {
                    local_4c = fVar1;
                    local_48 = piVar9;
                  }
                }
              }
              piVar4 = (int *)*piVar4;
              piVar9 = (int *)*piVar2;
            } while (piVar4 != piVar9);
          }
          if (local_48 == (int *)0x0) {
            local_4c = *(float *)(iVar5 + 0x16c);
            piVar9 = (int *)*piVar9;
            if (piVar9 != (int *)*piVar2) {
              do {
                piVar4 = (int *)bf::getBFPlayer((IPlayer *)piVar9[2]);
                if ((*(char *)((int)piVar4 + 0x79) != '\0') &&
                   (piVar4[0x1f] != *(int *)(this + 0x118))) {
                  iVar5 = (**(code **)(*piVar4 + 0x3c))(piVar4);
                  iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))(*(int **)(iVar5 + 0x4c));
                  if (iVar5 == CID_BFSoldierTemplate) {
                    pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
                    piVar7 = (int *)(**(code **)(*piVar4 + 0x3c))(piVar4);
                    pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))(piVar7);
                    fVar1 = SQRT((pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
                                 (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) +
                                 (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]));
                    if (fVar1 < local_4c) {
                      local_4c = fVar1;
                      local_48 = piVar4;
                    }
                  }
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)*piVar2);
            }
            if (local_48 != (int *)0x0) {
              iVar5 = *bf::game;
              uVar11 = 1;
              uVar3 = (**(code **)(*local_48 + 0x3c))(local_48);
              (**(code **)(iVar5 + 0x40))(bf::game,this,local_48,uVar3,uVar11);
            }
          }
          else {
            reSpawn(this);
            (**(code **)(*bf::game + 0x68))(bf::game,local_48,2,0,0xffffffff,0xffffffff);
          }
        }
      }
      else {
        *(undefined4 *)(this + 0x11c) = *(undefined4 *)(iVar5 + 0x170);
      }
    }
  }
  return;
}

