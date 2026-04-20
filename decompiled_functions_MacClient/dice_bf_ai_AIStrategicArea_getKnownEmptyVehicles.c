/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::getKnownEmptyVehicles
 * Entry: 0061e51c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::getKnownEmptyVehicles(std::vector<unsigned int,
   std::allocator<unsigned int> >&, int) const */

void dice::bf::ai::AIStrategicArea::getKnownEmptyVehicles(vector *param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  longlong in_r5;
  undefined8 in_r6;
  undefined **local_30;
  undefined4 local_2c;
  Pos3 aPStack_28 [40];
  
  piVar1 = IAIEnvironment::instance;
  local_2c = (undefined4)in_r5;
  local_30 = &PTR_includeInformation_00972298;
  uVar2 = ref2::pos2ToPos3XZ((Pos2 *)(param_1 + (int)((in_r5 - 1U & 0xffffffff) << 3) + 0x84),
                             aPStack_28);
  (**(code **)(*piVar1 + 0x48))
            ((double)*(float *)(param_1 + 0x1a4),piVar1,param_2,uVar2,in_r6,in_r5,
             ((ulonglong)(-(int)&local_30 | (uint)&local_30) << 0x20) >> 0x3f,0);
  return;
}


