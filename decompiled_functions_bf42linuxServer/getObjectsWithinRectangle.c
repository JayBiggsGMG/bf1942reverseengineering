// Original: getObjectsWithinRectangle
// Cleaned: getObjectsWithinRectangle
// Address: 0x085EAB70


/* dice::bf::ai::BFEnvironment::getObjectsWithinRectangle(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, int, bool,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getObjectsWithinRectangle
          (BFEnvironment *this,vector *param_1,Vec2 *param_2,Vec2 *param_3,int param_4,bool param_5,
          IAIInformationGridPredicate *param_6)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,0,param_5);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_1,param_6);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,param_4,param_5);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_1,param_6);
  return;
}

