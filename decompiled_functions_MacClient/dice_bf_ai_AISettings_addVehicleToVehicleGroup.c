/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::addVehicleToVehicleGroup
 * Entry: 00725e5c
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::addVehicleToVehicleGroup(int, std::string) */

void __thiscall
dice::bf::ai::AISettings::addVehicleToVehicleGroup(AISettings *this,int param_1,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x60);
  uVar2 = (**(code **)(*(int *)this + 0x60))(this,param_3);
  *(undefined4 *)(iVar1 + param_1 * 4) = uVar2;
  return;
}


