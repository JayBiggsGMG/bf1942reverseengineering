/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::isValid
 * Entry: 008d6da0
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::isValid() const */

undefined8 __thiscall dice::bf::ai::MapPos::isValid(MapPos *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)this & ~mMaskX) == 0) && ((*(uint *)(this + 8) & ~mMaskZ) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


