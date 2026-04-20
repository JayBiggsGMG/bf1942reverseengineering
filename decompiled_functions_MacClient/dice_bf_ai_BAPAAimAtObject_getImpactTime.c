/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject::getImpactTime
 * Entry: 006de69c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject::getImpactTime(float&) const */

bool __thiscall dice::bf::ai::BAPAAimAtObject::getImpactTime(BAPAAimAtObject *this,float *param_1)

{
  BAPAAimAtObject BVar1;
  
  BVar1 = this[0x194];
  if (BVar1 != (BAPAAimAtObject)0x0) {
    *param_1 = *(float *)(this + 400);
  }
  return BVar1 != (BAPAAimAtObject)0x0;
}


