/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::gravity
 * Entry: 0061c0a8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::gravity(dice::ref2::Vec3 const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::gravity(AIStrategicArea *this,Vec3 *param_1,int param_2)

{
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  ref2::vec3ToVec2XZ(param_1,(Vec2 *)&local_20);
  (**(code **)(*(int *)this + 0x5c))(this,&local_20,param_2);
  return;
}


