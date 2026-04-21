/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Color32::Color32
 * Entry: 008452c8
 * Naming: semantic
 */


/* dice::ref2::rend::Color32::Color32(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::rend::Color32::Color32(Color32 *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *this = SUB41((int)(*(float *)param_1 * 255.0),0);
  this[1] = SUB41((int)(fVar1 * 255.0),0);
  this[2] = SUB41((int)(fVar2 * 255.0),0);
  this[3] = (Color32)0xff;
  return;
}


