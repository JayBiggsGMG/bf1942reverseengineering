/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getObjectsWithinFrustum
 * Entry: 00671ef0
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getObjectsWithinFrustum(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Frustum const&, int, __bool8,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getObjectsWithinFrustum
          (BFEnvironment *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 param_5,undefined8 param_6)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,0,param_5);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_2,param_6);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xe0))(this,param_4,param_5);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_2,param_6);
  return;
}


