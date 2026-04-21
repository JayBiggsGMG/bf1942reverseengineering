/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::set
 * Entry: 008e33d8
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::set(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::MapPos::set(MapPos *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(int *)this = (int)(*(float *)param_1 * mInvScaleX);
  *(int *)(this + 4) = (int)(fVar1 * mInvScaleY);
  *(int *)(this + 8) = (int)(fVar2 * mInvScaleZ);
  return;
}


