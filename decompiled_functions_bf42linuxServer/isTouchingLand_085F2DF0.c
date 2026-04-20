// Original: isTouchingLand
// Cleaned: isTouchingLand
// Address: 0x085F2DF0


/* dice::bf::ai::IPIPhysicalReal::isTouchingLand(dice::ref2::Vec3&) */

undefined1 __thiscall
dice::bf::ai::IPIPhysicalReal::isTouchingLand(IPIPhysicalReal *this,Vec3 *param_1)

{
  undefined1 uVar1;
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  uVar1 = AIObjectPhysical::isTouchingLand(this_00,param_1);
  return uVar1;
}

