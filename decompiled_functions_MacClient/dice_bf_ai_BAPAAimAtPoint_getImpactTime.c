/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtPoint::getImpactTime
 * Entry: 006dfbe8
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtPoint::getImpactTime(float&) const */

bool __thiscall dice::bf::ai::BAPAAimAtPoint::getImpactTime(BAPAAimAtPoint *this,float *param_1)

{
  BAPAAimAtPoint BVar1;
  
  BVar1 = this[0x194];
  if (BVar1 != (BAPAAimAtPoint)0x0) {
    *param_1 = *(float *)(this + 400);
  }
  return BVar1 != (BAPAAimAtPoint)0x0;
}


