// Original: isTouchingLand
// Cleaned: isTouchingLand
// Address: 0x085F2840


/* dice::bf::ai::IPIPhysicalKnown::isTouchingLand(dice::ref2::Vec3&) */

IPIPhysicalKnown __thiscall
dice::bf::ai::IPIPhysicalKnown::isTouchingLand(IPIPhysicalKnown *this,Vec3 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x1c);
  return this[0x10];
}

