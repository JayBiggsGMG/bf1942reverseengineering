/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::calcObjectIntensityRecursive
 * Entry: 001a287c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::calcObjectIntensityRecursive(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::ObjectManager::calcObjectIntensityRecursive
          (ObjectManager *this,ICompositeObject *param_1)

{
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  ICompositeObject *pIVar5;
  undefined8 uVar6;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 == (int *)0x0) goto LAB_001a29ac;
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x1c))(piVar1);
  pfVar4 = (float *)(**(code **)(*geom::terrainBase + 0x3c))();
  if (*pfVar4 < pfVar3[3] - *pfVar3) {
LAB_001a2950:
    bVar2 = false;
  }
  else {
    if (pfVar4[1] < pfVar3[4] - pfVar3[1]) goto LAB_001a2950;
    if (pfVar4[2] < pfVar3[5] - pfVar3[2]) goto LAB_001a2950;
    bVar2 = true;
  }
  if (bVar2) {
    uVar6 = getObjectIntensity(this,(IObject *)param_1);
    (**(code **)(*piVar1 + 0x2c))(uVar6,0xbff0000000000000,piVar1);
  }
  else {
    (**(code **)(*piVar1 + 0x2c))(0x406fe00000000000,0xbff0000000000000,piVar1);
  }
LAB_001a29ac:
  for (pIVar5 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
      pIVar5 != (ICompositeObject *)0x0; pIVar5 = *(ICompositeObject **)(pIVar5 + 0x54)) {
    calcObjectIntensityRecursive(this,pIVar5);
  }
  return;
}


