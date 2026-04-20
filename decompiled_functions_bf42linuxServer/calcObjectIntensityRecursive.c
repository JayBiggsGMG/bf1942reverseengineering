// Original: calcObjectIntensityRecursive
// Cleaned: calcObjectIntensityRecursive
// Address: 0x081A3120


/* dice::ref2::world::ObjectManager::calcObjectIntensityRecursive(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::ObjectManager::calcObjectIntensityRecursive
          (ObjectManager *this,ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  ICompositeObject *pIVar6;
  longdouble lVar7;
  undefined4 uVar8;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x1c))(piVar1);
    pfVar4 = (float *)(**(code **)(*geom::terrainBase + 0x3c))(geom::terrainBase);
    if (((*pfVar4 < pfVar3[3] - *pfVar3) || (pfVar4[1] < pfVar3[4] - pfVar3[1])) ||
       (pfVar4[2] < pfVar3[5] - pfVar3[2])) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    if ((char)uVar5 == '\0') {
      (**(code **)(*piVar1 + 0x2c))(piVar1,0x437f0000,0xbf800000,uVar5);
    }
    else {
      iVar2 = *piVar1;
      uVar8 = 0xbf800000;
      lVar7 = (longdouble)getObjectIntensity(this,(IObject *)param_1);
      (**(code **)(iVar2 + 0x2c))(piVar1,(float)lVar7,uVar8,uVar5);
    }
  }
  for (pIVar6 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
      pIVar6 != (ICompositeObject *)0x0; pIVar6 = *(ICompositeObject **)(pIVar6 + 0x54)) {
    calcObjectIntensityRecursive(this,pIVar6);
  }
  return;
}

