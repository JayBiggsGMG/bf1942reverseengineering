/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::isTouchingLand
 * Entry: 008dd7f4
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::isTouchingLand(dice::ref2::Vec3&) */

IPIPhysicalKnown __thiscall
dice::bf::ai::IPIPhysicalKnown::isTouchingLand(IPIPhysicalKnown *this,Vec3 *param_1)

{
  ref2::Vec3::operator=(param_1,(Vec3 *)(this + 0x14));
  return this[0x10];
}


