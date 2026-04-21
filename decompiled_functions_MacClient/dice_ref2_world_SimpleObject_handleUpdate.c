/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::handleUpdate
 * Entry: 00194c38
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::handleUpdate(float, unsigned int) */

void dice::ref2::world::SimpleObject::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int *piVar2;
  char cVar6;
  int iVar3;
  ICompositeObject *pIVar4;
  int iVar5;
  ulonglong in_r5;
  double dVar7;
  double dVar8;
  
  dVar7 = (double)param_1;
  if ((in_r5 & 4) == 0) {
    iVar5 = *(int *)(param_2 + 0x4c);
    piVar2 = (int *)(**(code **)(*(int *)param_2 + 0x20))(param_2,&DAT_0000c4a4,&DAT_0000c4a4);
    if ((((piVar2 == (int *)0x0) || (cVar6 = (**(code **)(*piVar2 + 0x90))(dVar7), cVar6 != '\0'))
        && ((*(int *)(param_2 + 0x50) == 0 || (piVar2 != (int *)0x0)))) &&
       ((*(char *)(param_2 + 0xf5) != '\0' && (*(char *)(iVar5 + 0x147) == '\0')))) {
      if (*(char *)(param_2 + 0x108) == '\0') {
        *(undefined1 *)(param_2 + 0x108) = 1;
      }
      else {
        iVar3 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
        if ((iVar3 != 0) || (*(int *)(param_2 + 0x68) == 0)) {
          if ((double)*(float *)(param_2 + 0x104) < 0.0) {
            (**(code **)(*bf::game + 0x54))(bf::game,param_2);
          }
          else {
            fVar1 = (float)((double)*(float *)(param_2 + 0x104) - dVar7);
            *(float *)(param_2 + 0x104) = fVar1;
            if (fVar1 < 0.0) {
              if (*(char *)(iVar5 + 0x108) == '\0') {
                (**(code **)(*bf::game + 0x54))(bf::game,param_2);
                return;
              }
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x14))(piVar2);
                (**(code **)(*piVar2 + 0x18))(piVar2);
                *(undefined1 *)(param_2 + 0x108) = 0;
                *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(iVar5 + 0xfc);
                *(undefined1 *)(param_2 + 0xf6) = 0;
                *(undefined1 *)(param_2 + 0xf5) = 0;
              }
            }
            if (*(char *)(iVar5 + 0x100) != '\0') {
              fVar1 = *(float *)(iVar5 + 0xfc) - *(float *)(iVar5 + 0x104);
              if ((*(float *)(param_2 + 0x104) < fVar1) &&
                 (dVar7 = (double)(*(float *)(param_2 + 0x104) / fVar1), 0.0 < dVar7)) {
                if (1.0 < dVar7) {
                  dVar7 = 1.0;
                }
                DistCompareLodSelector2::m_comparisonLodSelectorValue = 1;
                if (param_2 == 0) {
                  piVar2 = (int *)0x0;
                }
                else {
                  pIVar4 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
                  piVar2 = (int *)internalFindFirstChildOfCID
                                            (pIVar4,(uint)5.33264e-41,(uint)7.05834e-41);
                }
                if (piVar2 == (int *)0x0) {
                  if (((*(int *)(param_2 + 0x50) == 0) &&
                      (piVar2 = *(int **)(param_2 + 0x5c), piVar2 != (int *)0x0)) &&
                     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x282b76ff),
                     piVar2 != (int *)0x0)) {
                    dVar8 = (double)(float)(dVar7 * 255.0);
                    (**(code **)(*piVar2 + 0x34))(piVar2,(int)(dVar7 * 255.0) & 0xff);
                    *(char *)(param_2 + 0x109) = (char)(int)dVar8;
                  }
                }
                else {
                  iVar5 = (**(code **)(*piVar2 + 0x74))();
                  if (((iVar5 != 0) && (piVar2 = *(int **)(iVar5 + 0x5c), piVar2 != (int *)0x0)) &&
                     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x282b76ff),
                     piVar2 != (int *)0x0)) {
                    dVar8 = (double)(float)(dVar7 * 255.0);
                    (**(code **)(*piVar2 + 0x34))(piVar2,(int)(dVar7 * 255.0) & 0xff);
                    *(char *)(param_2 + 0x109) = (char)(int)dVar8;
                  }
                }
                DistCompareLodSelector2::m_comparisonLodSelectorValue = 0;
              }
            }
          }
        }
      }
    }
  }
  return;
}


