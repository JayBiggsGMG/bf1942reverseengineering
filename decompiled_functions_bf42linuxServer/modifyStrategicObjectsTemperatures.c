// Original: modifyStrategicObjectsTemperatures
// Cleaned: modifyStrategicObjectsTemperatures
// Address: 0x08638CD0


/* dice::bf::ai::SAI::modifyStrategicObjectsTemperatures() */

void __thiscall dice::bf::ai::SAI::modifyStrategicObjectsTemperatures(SAI *this)

{
  AIStrategicObjectManager *this_00;
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  undefined4 *local_10;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  puVar1 = (undefined4 *)AIStrategicObjectManager::getStrategicObjects(this_00);
  uVar2 = extraout_ECX;
  for (local_10 = (undefined4 *)*puVar1; local_10 != (undefined4 *)puVar1[1];
      local_10 = local_10 + 1) {
    (**(code **)(*(int *)*local_10 + 0x18))
              ((int *)*local_10,*(undefined4 *)(*(int *)(this + 0x100) + 0x10),
               *(undefined4 *)(this + 0x1dc),uVar2);
    uVar2 = extraout_ECX_00;
  }
  return;
}

