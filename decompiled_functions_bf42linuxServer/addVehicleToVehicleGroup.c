// Original: addVehicleToVehicleGroup
// Cleaned: addVehicleToVehicleGroup
// Address: 0x0848B8D0


/* dice::bf::ai::AISettings::addVehicleToVehicleGroup(int, std::string) */

void __thiscall
dice::bf::ai::AISettings::addVehicleToVehicleGroup(AISettings *this,int param_1,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x60))(this,param_3);
  *(undefined4 *)(param_1 * 4 + *(int *)(this + 0x60)) = uVar1;
  return;
}

