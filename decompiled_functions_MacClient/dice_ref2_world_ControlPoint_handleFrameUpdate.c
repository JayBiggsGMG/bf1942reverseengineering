/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::handleFrameUpdate
 * Entry: 000e29fc
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::handleFrameUpdate(float) */

void __thiscall dice::ref2::world::ControlPoint::handleFrameUpdate(ControlPoint *this,float param_1)

{
  bool bVar1;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  IPlayer *pIVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  undefined8 uVar2;
  int iVar11;
  int iVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  
  dVar15 = (double)param_1;
  iVar3 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if ((iVar3 != 0) && (iVar3 = (**(code **)(*bf::game + 0x74))(), iVar3 == 1)) {
    iVar4 = (**(code **)(*playerManager + 0x2c))();
    bVar1 = false;
    uVar13 = 0;
    piVar8 = (int *)0x0;
    iVar12 = 0;
    for (iVar3 = *(int *)(iVar4 + 8); iVar3 != iVar4 + 4; iVar3 = *(int *)(iVar3 + 4)) {
      piVar5 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar3 + 8));
      iVar11 = iVar12;
      if (*(char *)((int)piVar5 + 0x89) != '\0') {
        piVar6 = (int *)(**(code **)(*piVar5 + 0x3c))();
        pfVar9 = (float *)(**(code **)(*piVar6 + 0x30))();
        pfVar10 = (float *)(**(code **)(*(int *)this + 0x30))(this);
        dVar14 = (double)_sqrt((double)((pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2]) +
                                       (*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                                       (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1])));
        if ((float)dVar14 <= *(float *)(*(int *)(this + 0x16c) + 0x22c)) {
          iVar11 = piVar5[0x23];
          if (*(int *)(this + 0x17c) == iVar11) {
            bVar1 = true;
            iVar11 = iVar12;
          }
          else {
            if ((piVar8 != (int *)0x0) && (piVar8[0x23] != iVar11)) {
              return;
            }
            uVar13 = uVar13 + 1;
            piVar8 = piVar5;
          }
        }
      }
      iVar12 = iVar11;
    }
    if (bVar1) {
      if (iVar12 == 0) {
        control(this,0);
      }
      else if (*(char *)(*(int *)(this + 0x16c) + 0x256) == '\x01') {
        if (0.0 < *(float *)(this + 0x170)) {
          losingControl(this,iVar12,(float)dVar15);
        }
        else if (*(int *)(this + 0x184) == 2) {
          lostControl(this,iVar12);
        }
      }
      else if (*(char *)(*(int *)(this + 0x16c) + 0x254) == '\0') {
        control(this,0);
      }
      else {
        control(this,iVar12);
      }
    }
    else if (iVar12 == 0) {
      if (*(int *)(this + 0x17c) == 0) {
        faildGettingControl(this);
      }
      else if (*(char *)(*(int *)(this + 0x16c) + 599) == '\x01') {
        if (0.0 < *(float *)(this + 0x170)) {
          losingControl(this,-1,(float)dVar15);
        }
        else if (*(int *)(this + 0x184) == 2) {
          lostControl(this,-1);
        }
      }
      else {
        control(this,0);
      }
    }
    else if ((*(int *)(this + 0x17c) == 0) || (*(float *)(this + 0x170) <= 0.0)) {
      if (*(int *)(this + 0x17c) == 0) {
        if (((*(int *)(this + 0x178) == 0) || (*(int *)(this + 0x178) == iVar12)) &&
           (*(uint *)(*(int *)(this + 0x16c) + 0x25c) <= uVar13)) {
          if (0.0 < *(float *)(this + 0x174)) {
            gettingControl(this,iVar12,(float)dVar15);
          }
          else {
            gotControl(this,iVar12);
            for (iVar3 = *(int *)(iVar4 + 8); iVar3 != iVar4 + 4; iVar3 = *(int *)(iVar3 + 4)) {
              pIVar7 = (IPlayer *)bf::getBFPlayer(*(IPlayer **)(iVar3 + 8));
              if (pIVar7[0x89] != (IPlayer)0x0) {
                piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0x3c))();
                pfVar9 = (float *)(**(code **)(*piVar8 + 0x30))();
                pfVar10 = (float *)(**(code **)(*(int *)this + 0x30))(this);
                dVar15 = (double)_sqrt((double)((pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2])
                                               + (*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                                                 (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1])
                                               ));
                if (((float)dVar15 <= *(float *)(*(int *)(this + 0x16c) + 0x22c)) &&
                   (iVar12 == *(int *)(pIVar7 + 0x8c))) {
                  uVar2 = bf::getBFPlayer(pIVar7);
                  (**(code **)(*bf::game + 0x68))
                            (bf::game,uVar2,1,0,0xffffffffffffffff,0xffffffffffffffff);
                }
              }
            }
          }
        }
        else {
          faildGettingControl(this);
        }
      }
      else {
        lostControl(this,iVar12);
      }
    }
    else {
      losingControl(this,iVar12,(float)dVar15);
    }
  }
  return;
}


