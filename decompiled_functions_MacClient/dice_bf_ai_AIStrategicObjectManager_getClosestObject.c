/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getClosestObject
 * Entry: 0061fda8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getClosestObject(dice::ref2::Vec3 const&, int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getClosestObject
          (AIStrategicObjectManager *this,Vec3 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  
  puVar2 = *(undefined4 **)(this + 4);
  dVar5 = -1.0;
  puVar3 = puVar2 + *(int *)(this + 8);
  uVar1 = 0;
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    dVar4 = (double)(**(code **)(*(int *)*puVar2 + 0x58))((int *)*puVar2,param_1,param_2);
    if (dVar5 < dVar4) {
      uVar1 = *puVar2;
      dVar5 = dVar4;
    }
  }
  return uVar1;
}


