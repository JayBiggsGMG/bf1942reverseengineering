/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::updateDeviation
 * Entry: 000f144c
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::updateDeviation(__bool8) */

void __thiscall
dice::ref2::world::HandFireArms::updateDeviation(undefined8 param_1,ulonglong param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  ICompositeObject *pIVar4;
  BFSoldier *this;
  int iVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  pIVar4 = (ICompositeObject *)FUN_007a44bc();
  iVar2 = *(int *)(pIVar4 + 0x4c);
  this = (BFSoldier *)getRootParent(pIVar4);
  if (this != (BFSoldier *)0x0) {
    if (*(int **)(this + 0x4c) != (int *)0x0) {
      iVar5 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
      if (iVar5 == 0x9493) {
        pfVar6 = (float *)(**(code **)(*(int *)this + 0x19c))(this);
        fVar3 = pfVar6[0x38];
        if (((uint)fVar3 & 1) == 0) {
          fVar1 = 0.0;
        }
        else {
          fVar1 = *pfVar6;
        }
        dVar7 = (double)fVar1;
        if (((uint)fVar3 & 8) == 0) {
          fVar1 = 0.0;
        }
        else {
          fVar1 = pfVar6[3];
        }
        dVar13 = (double)fVar1;
        if (((uint)fVar3 & 0x10) == 0) {
          fVar1 = 0.0;
        }
        else {
          fVar1 = pfVar6[4];
        }
        dVar15 = (double)fVar1;
        if (((uint)fVar3 & 0x20) == 0) {
          fVar3 = 0.0;
        }
        else {
          fVar3 = pfVar6[5];
        }
        dVar8 = (double)fVar3;
        dVar9 = 0.0;
        dVar10 = dVar9;
        dVar11 = dVar9;
        iVar5 = BFSoldier::getPose(this);
        if (iVar5 == 0) {
          dVar12 = (double)*(float *)(iVar2 + 0x438);
        }
        else {
          iVar5 = BFSoldier::getPose(this);
          if (iVar5 == 1) {
            dVar12 = (double)*(float *)(iVar2 + 0x43c);
          }
          else {
            dVar12 = (double)*(float *)(iVar2 + 0x440);
          }
        }
        dVar14 = (double)(float)(1.0 / dVar12);
        dVar13 = (double)_fabs(dVar13);
        if (0.01 < (float)dVar13) {
          dVar9 = (double)(float)((double)*(float *)(iVar2 + 0x41c) * dVar12 + dVar9);
        }
        dVar7 = (double)_fabs(dVar7);
        if (0.01 < (float)dVar7) {
          dVar9 = (double)(float)((double)*(float *)(iVar2 + 0x420) * dVar12 + dVar9);
        }
        if ((param_2 & 0xff) != 0) {
          dVar11 = (double)(float)((double)*(float *)(iVar2 + 0x42c) * dVar12 + dVar11);
        }
        dVar7 = (double)_fabs(dVar8);
        if (0.01 < (float)dVar7) {
          dVar10 = (double)(float)(dVar12 * (double)(*(float *)(iVar2 + 0x40c) * (float)dVar7) +
                                  dVar10);
        }
        dVar7 = (double)_fabs(dVar15);
        if (0.01 < (float)dVar7) {
          dVar10 = (double)(float)(dVar12 * (double)(*(float *)(iVar2 + 0x410) * (float)dVar7) +
                                  dVar10);
        }
        if (dVar9 == 0.0) {
          fVar3 = -(float)((double)*(float *)(iVar2 + 0x424) * dVar14 -
                          (double)*(float *)(pIVar4 + 0x2c8));
          *(float *)(pIVar4 + 0x2c8) = fVar3;
          if (fVar3 < 0.0) {
            *(float *)(pIVar4 + 0x2c8) = 0.0;
          }
        }
        else {
          dVar7 = (double)*(float *)(pIVar4 + 0x2c8);
          if ((double)(float)((double)*(float *)(iVar2 + 0x428) * dVar12) <= dVar7) {
            fVar1 = -(float)((double)*(float *)(iVar2 + 0x424) * dVar14 - dVar7);
            *(float *)(pIVar4 + 0x2c8) = fVar1;
            fVar3 = (float)((double)*(float *)(iVar2 + 0x428) * dVar12);
            if (fVar1 < fVar3) {
              *(float *)(pIVar4 + 0x2c8) = fVar3;
            }
          }
          else {
            fVar3 = (float)(dVar7 + (double)(float)(dVar9 * dVar12 -
                                                   (double)(float)((double)*(float *)(iVar2 + 0x424)
                                                                  * dVar14)));
            *(float *)(pIVar4 + 0x2c8) = fVar3;
            fVar1 = (float)((double)*(float *)(iVar2 + 0x428) * dVar12);
            if (fVar3 <= fVar1) {
              if (fVar3 < 0.0) {
                *(float *)(pIVar4 + 0x2c8) = 0.0;
              }
            }
            else {
              *(float *)(pIVar4 + 0x2c8) = fVar1;
            }
          }
        }
        if (dVar10 == 0.0) {
          fVar3 = -(float)((double)*(float *)(iVar2 + 0x414) * dVar14 -
                          (double)*(float *)(pIVar4 + 0x2c4));
          *(float *)(pIVar4 + 0x2c4) = fVar3;
          if (fVar3 < 0.0) {
            *(float *)(pIVar4 + 0x2c4) = 0.0;
          }
        }
        else {
          dVar7 = (double)*(float *)(pIVar4 + 0x2c4);
          if ((double)(float)((double)*(float *)(iVar2 + 0x418) * dVar12) <= dVar7) {
            fVar1 = -(float)((double)*(float *)(iVar2 + 0x414) * dVar14 - dVar7);
            *(float *)(pIVar4 + 0x2c4) = fVar1;
            fVar3 = (float)((double)*(float *)(iVar2 + 0x418) * dVar12);
            if (fVar1 < fVar3) {
              *(float *)(pIVar4 + 0x2c4) = fVar3;
            }
          }
          else {
            fVar3 = (float)(dVar7 + (double)(float)(dVar10 * dVar12 -
                                                   (double)(float)((double)*(float *)(iVar2 + 0x414)
                                                                  * dVar14)));
            *(float *)(pIVar4 + 0x2c4) = fVar3;
            fVar1 = (float)((double)*(float *)(iVar2 + 0x418) * dVar12);
            if (fVar3 <= fVar1) {
              if (fVar3 < 0.0) {
                *(float *)(pIVar4 + 0x2c4) = 0.0;
              }
            }
            else {
              *(float *)(pIVar4 + 0x2c4) = fVar1;
            }
          }
        }
        if (dVar11 == 0.0) {
          fVar3 = -(float)((double)*(float *)(iVar2 + 0x430) * dVar14 -
                          (double)*(float *)(pIVar4 + 0x2cc));
          *(float *)(pIVar4 + 0x2cc) = fVar3;
          if (fVar3 < 0.0) {
            *(float *)(pIVar4 + 0x2cc) = 0.0;
          }
        }
        else {
          dVar7 = (double)*(float *)(pIVar4 + 0x2cc);
          if ((double)(float)((double)*(float *)(iVar2 + 0x434) * dVar12) <= dVar7) {
            fVar1 = -(float)((double)*(float *)(iVar2 + 0x430) * dVar14 - dVar7);
            *(float *)(pIVar4 + 0x2cc) = fVar1;
            fVar3 = (float)((double)*(float *)(iVar2 + 0x434) * dVar12);
            if (fVar1 < fVar3) {
              *(float *)(pIVar4 + 0x2cc) = fVar3;
            }
          }
          else {
            fVar3 = (float)(dVar7 + (double)(float)(dVar11 * dVar12 -
                                                   (double)(float)((double)*(float *)(iVar2 + 0x430)
                                                                  * dVar14)));
            *(float *)(pIVar4 + 0x2cc) = fVar3;
            fVar1 = (float)((double)*(float *)(iVar2 + 0x434) * dVar12);
            if (fVar3 <= fVar1) {
              if (fVar3 < 0.0) {
                *(float *)(pIVar4 + 0x2cc) = 0.0;
              }
            }
            else {
              *(float *)(pIVar4 + 0x2cc) = fVar1;
            }
          }
        }
        fVar3 = -(float)((double)*(float *)(iVar2 + 0x39c) * dVar14 -
                        (double)*(float *)(pIVar4 + 0x194));
        *(float *)(pIVar4 + 0x194) = fVar3;
        if (fVar3 < 0.0) {
          *(float *)(pIVar4 + 0x194) = 0.0;
        }
        *(float *)(pIVar4 + 400) =
             *(float *)(pIVar4 + 0x198) +
             *(float *)(pIVar4 + 0x2cc) +
             *(float *)(pIVar4 + 0x2c4) +
             *(float *)(pIVar4 + 0x2c8) + *(float *)(iVar2 + 0x3a4) + *(float *)(pIVar4 + 0x194);
        *(float *)(pIVar4 + 0x198) = 0.0;
        goto LAB_000f1870;
      }
    }
  }
  FireArms::updateDeviation(pIVar4,0);
LAB_000f1870:
  FUN_007a4508();
  return;
}


