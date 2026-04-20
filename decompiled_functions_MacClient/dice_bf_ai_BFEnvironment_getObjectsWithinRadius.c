/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getObjectsWithinRadius
 * Entry: 00671c3c
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getObjectsWithinRadius(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Pos3 const&, float, int, __bool8,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getObjectsWithinRadius
          (undefined8 param_1,BFEnvironment *this,undefined8 param_3,Pos3 *param_2,
          undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  int *piVar1;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  local_50 = 0.0;
  local_4c = 0.0;
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)&local_50);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,0,param_7);
  local_48 = local_50;
  local_44 = local_4c;
  (**(code **)(*piVar1 + 0x14))(param_1,piVar1,&local_48);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,param_6,param_7);
  local_40 = local_50;
  local_3c = local_4c;
  (**(code **)(*piVar1 + 0x14))(param_1,piVar1,&local_40);
  return;
}


