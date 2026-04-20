/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::handleUpdate
 * Entry: 000efbc0
 * Naming: semantic
 */


/* dice::ref2::world::Flag::handleUpdate(float, unsigned int) */

void dice::ref2::world::Flag::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  undefined8 uVar3;
  ulonglong in_r5;
  int *piVar11;
  double dVar12;
  double dVar13;
  
  dVar13 = (double)param_1;
  if ((in_r5 & 4) == 0) {
    iVar2 = *(int *)(param_2 + 0x4c);
    iVar4 = (**(code **)(*playerManager + 0x2c))();
    piVar11 = (int *)0x0;
    if ((*(int *)(param_2 + 0x128) != 0) && (*(char *)(*(int *)(param_2 + 0x128) + 0x110) == '\0'))
    {
      if (*(int *)(param_2 + 0x50) == 0) {
        fVar1 = (float)((double)*(float *)(param_2 + 0x124) - dVar13);
        *(float *)(param_2 + 0x124) = fVar1;
        if (0.0 <= fVar1) {
          dVar13 = (double)*(float *)(iVar2 + 0x1ac);
          for (iVar7 = *(int *)(iVar4 + 8); iVar7 != iVar4 + 4; iVar7 = *(int *)(iVar7 + 4)) {
            piVar6 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar7 + 8));
            if ((*(char *)((int)piVar6 + 0x89) != '\0') &&
               (*(int *)(param_2 + 0x120) == piVar6[0x23])) {
              iVar5 = (**(code **)(*piVar6 + 0x3c))();
              iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
              if (iVar5 == 0x9493) {
                piVar8 = (int *)(**(code **)(*piVar6 + 0x3c))(piVar6);
                pfVar9 = (float *)(**(code **)(*piVar8 + 0x30))();
                pfVar10 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
                dVar12 = (double)_sqrt((double)((pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2])
                                               + (*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                                                 (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1])
                                               ));
                if ((double)(float)dVar12 < dVar13) {
                  dVar13 = (double)(float)dVar12;
                  piVar11 = piVar6;
                }
              }
            }
          }
          if (piVar11 == (int *)0x0) {
            dVar13 = (double)*(float *)(iVar2 + 0x1ac);
            piVar11 = (int *)0x0;
            for (iVar2 = *(int *)(iVar4 + 8); iVar2 != iVar4 + 4; iVar2 = *(int *)(iVar2 + 4)) {
              piVar6 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar2 + 8));
              if ((*(char *)((int)piVar6 + 0x89) != '\0') &&
                 (*(int *)(param_2 + 0x120) != piVar6[0x23])) {
                iVar7 = (**(code **)(*piVar6 + 0x3c))();
                iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
                if (iVar7 == 0x9493) {
                  piVar8 = (int *)(**(code **)(*piVar6 + 0x3c))(piVar6);
                  pfVar9 = (float *)(**(code **)(*piVar8 + 0x30))();
                  pfVar10 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
                  dVar12 = (double)_sqrt((double)((pfVar9[2] - pfVar10[2]) *
                                                  (pfVar9[2] - pfVar10[2]) +
                                                 (*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                                                 (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1])
                                                 ));
                  if ((double)(float)dVar12 < dVar13) {
                    dVar13 = (double)(float)dVar12;
                    piVar11 = piVar6;
                  }
                }
              }
            }
            if (piVar11 != (int *)0x0) {
              uVar3 = (**(code **)(*piVar11 + 0x3c))(piVar11);
              (**(code **)(*bf::game + 0x40))(bf::game,param_2,piVar11,uVar3,1);
            }
          }
          else {
            reSpawn((Flag *)param_2);
            (**(code **)(*bf::game + 0x68))
                      (bf::game,piVar11,2,0,0xffffffffffffffff,0xffffffffffffffff);
          }
        }
        else {
          reSpawn((Flag *)param_2);
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(iVar2 + 0x1b0);
      }
    }
  }
  return;
}


