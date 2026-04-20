/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::setIntensityObjectGeometry
 * Entry: 001a0854
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::setIntensityObjectGeometry(dice::ref2::world::IObject*, float,
   float) */

void __thiscall
dice::ref2::world::ObjectDrawer::setIntensityObjectGeometry
          (ObjectDrawer *this,IObject *param_1,float param_2,float param_3)

{
  int *piVar1;
  IObject *pIVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_3;
  dVar3 = (double)param_2;
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x2c))();
  }
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if (piVar1 != (int *)0x0) {
    for (pIVar2 = (IObject *)(**(code **)(*piVar1 + 0x74))(); pIVar2 != (IObject *)0x0;
        pIVar2 = *(IObject **)(pIVar2 + 0x54)) {
      setIntensityObjectGeometry(this,pIVar2,(float)dVar3,(float)dVar4);
    }
  }
  return;
}


