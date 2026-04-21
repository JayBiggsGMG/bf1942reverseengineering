// Original: getObjectsWithinRadius
// Cleaned: getObjectsWithinRadius
// Address: 0x085EAA20


/* dice::bf::ai::BFEnvironment::getObjectsWithinRadius(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Pos3 const&, float, int, bool,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getObjectsWithinRadius
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,float param_3,int param_4,bool param_5,
          IAIInformationGridPredicate *param_6)

{
  int *piVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_1c = 0;
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)&local_1c);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,0,param_5);
  local_24 = local_1c;
  local_20 = local_18;
  (**(code **)(*piVar1 + 0x14))(piVar1,&local_24,param_3,param_1,param_6);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,param_4,param_5);
  local_2c = local_1c;
  local_28 = local_18;
  (**(code **)(*piVar1 + 0x14))(piVar1,&local_2c,param_3,param_1,param_6);
  return;
}

