/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::MapPos
 * Entry: 008e3468
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::MapPos(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::MapPos::MapPos(MapPos *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(int *)this = (int)(mInvScaleX * *(float *)param_1);
  *(int *)(this + 4) = (int)(mInvScaleY * fVar1);
  *(int *)(this + 8) = (int)(mInvScaleZ * fVar2);
  return;
}


