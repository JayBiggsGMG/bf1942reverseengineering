// Original: gravity
// Cleaned: gravity
// Address: 0x086464D0


/* dice::bf::ai::AIStrategicArea::gravity(dice::ref2::Vec3 const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::gravity(AIStrategicArea *this,Vec3 *param_1,int param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_10 = 0;
  ref2::vec3ToVec2XZ(param_1,(Vec2 *)&local_14);
  (**(code **)(*(int *)this + 0x5c))(this,(Vec2 *)&local_14,param_2);
  return;
}

