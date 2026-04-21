/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::getPlane
 * Entry: 0082c4b0
 * Naming: semantic
 */


/* dice::ref2::Frustum::getPlane(dice::ref2::FrustumPlane) const */

longlong __thiscall dice::ref2::Frustum::getPlane(longlong param_1,ulonglong param_2)

{
  return param_1 + (param_2 & 0xfffffff) * 0x10 + 0x60;
}


