// Original: getObjectsWithinFrustum
// Cleaned: getObjectsWithinFrustum
// Address: 0x085EABF0


/* dice::bf::ai::BFEnvironment::getObjectsWithinFrustum(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Frustum const&, int, bool,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getObjectsWithinFrustum
          (BFEnvironment *this,vector *param_1,Frustum *param_2,int param_3,bool param_4,
          IAIInformationGridPredicate *param_5)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,0,param_4);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_1,param_5);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,param_3,param_4);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_1,param_5);
  return;
}

