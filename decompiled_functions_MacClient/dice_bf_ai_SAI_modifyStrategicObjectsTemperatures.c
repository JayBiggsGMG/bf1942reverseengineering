/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::modifyStrategicObjectsTemperatures
 * Entry: 00623cbc
 * Naming: semantic
 */


/* dice::bf::ai::SAI::modifyStrategicObjectsTemperatures() */

void __thiscall dice::bf::ai::SAI::modifyStrategicObjectsTemperatures(SAI *this)

{
  AIStrategicObjectManager *this_00;
  int *piVar1;
  undefined4 *puVar2;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar1 = (int *)AIStrategicObjectManager::getStrategicObjects(this_00);
  for (puVar2 = (undefined4 *)*piVar1; puVar2 != (undefined4 *)(*piVar1 + piVar1[1] * 4);
      puVar2 = puVar2 + 1) {
    (**(code **)(*(int *)*puVar2 + 0x18))
              ((int *)*puVar2,*(undefined4 *)(*(int *)(this + 0x120) + 0x10),
               *(undefined4 *)(this + 0x1fc));
  }
  return;
}


