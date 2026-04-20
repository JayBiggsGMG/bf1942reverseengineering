// Original: getStrategicPosition
// Cleaned: getStrategicPosition
// Address: 0x08483990


/* dice::bf::ai::AIPathfinding::getStrategicPosition(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::getStrategicPosition
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  undefined1 uVar1;
  
  uVar1 = VehicleInfo::getStrategicPosition
                    (*(VehicleInfo **)(param_1 * 4 + *(int *)(this + 0x20)),param_2,param_3);
  return uVar1;
}

