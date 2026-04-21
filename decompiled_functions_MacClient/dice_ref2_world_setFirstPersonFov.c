/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setFirstPersonFov
 * Entry: 000cb678
 * Naming: semantic
 */


/* dice::ref2::world::setFirstPersonFov(dice::ref2::world::ICompositeObject*, float) */

void dice::ref2::world::setFirstPersonFov(ICompositeObject *param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  double dVar4;
  
  dVar4 = (double)param_2;
  if (param_1 != (ICompositeObject *)0x0) {
    for (; param_1 != (ICompositeObject *)0x0; param_1 = *(ICompositeObject **)(param_1 + 0x54)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
      if ((iVar1 != 0x94a3) &&
         (iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar1 != 0x94bc)) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
        if (iVar1 == 0x9474) {
          for (iVar1 = (**(code **)(*(int *)param_1 + 0x74))(param_1); iVar1 != 0;
              iVar1 = *(int *)(iVar1 + 0x54)) {
            *(float *)(iVar1 + 0x10c) = (float)dVar4;
          }
        }
        piVar2 = *(int **)(param_1 + 0x5c);
        if ((piVar2 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xf0e2bbfa), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0xc))(dVar4);
        }
        pIVar3 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
        setFirstPersonFov(pIVar3,(float)dVar4);
      }
    }
  }
  return;
}


