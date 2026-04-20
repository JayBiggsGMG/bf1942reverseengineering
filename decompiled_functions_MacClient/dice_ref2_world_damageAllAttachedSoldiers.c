/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::damageAllAttachedSoldiers
 * Entry: 0015864c
 * Naming: semantic
 */


/* dice::ref2::world::damageAllAttachedSoldiers(dice::ref2::world::ICompositeObject*, float) */

void dice::ref2::world::damageAllAttachedSoldiers(ICompositeObject *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  undefined8 in_r5;
  double dVar4;
  
  dVar4 = (double)param_2;
  if ((param_1 != (ICompositeObject *)0x0) &&
     (piVar1 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar1 != (int *)0x0)) {
    for (; param_1 != (ICompositeObject *)0x0; param_1 = *(ICompositeObject **)(param_1 + 0x54)) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
      if (iVar2 == 0x9493) {
        (**(code **)(*(int *)param_1 + 0x30))(param_1);
        (**(code **)(*piVar1 + 0xf4))
                  (dVar4,piVar1,param_1,in_r5,0xffffffffffffffff,0xffffffffffffffff,
                   0xffffffffffffffff);
      }
      pIVar3 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
      damageAllAttachedSoldiers(pIVar3,(float)dVar4);
    }
  }
  return;
}


