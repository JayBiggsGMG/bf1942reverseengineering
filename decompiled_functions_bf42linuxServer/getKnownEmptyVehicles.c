// Original: getKnownEmptyVehicles
// Cleaned: getKnownEmptyVehicles
// Address: 0x08648E00


/* dice::bf::ai::AIStrategicArea::getKnownEmptyVehicles(std::vector<unsigned int,
   std::allocator<unsigned int> >&, int) const */

void __thiscall
dice::bf::ai::AIStrategicArea::getKnownEmptyVehicles
          (AIStrategicArea *this,vector *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  Pos3 local_1c [16];
  
  piVar2 = IAIEnvironment::instance;
  iVar1 = *IAIEnvironment::instance;
  uVar6 = 0;
  uVar5 = 1;
  uVar4 = *(undefined4 *)(this + 0x184);
  uVar3 = ref2::pos2ToPos3XZ((Pos2 *)(this + param_2 * 8 + 0x7c),local_1c);
  (**(code **)(iVar1 + 0x48))(piVar2,param_1,uVar3,uVar4,param_2,uVar5,uVar6);
  return;
}

