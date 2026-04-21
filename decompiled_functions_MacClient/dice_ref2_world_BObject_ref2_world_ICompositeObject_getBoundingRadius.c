/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getBoundingRadius
 * Entry: 0083221c
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getBoundingRadius() const */

double __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getBoundingRadius
          (BObject<dice::ref2::world::ICompositeObject> *this)

{
  double dVar1;
  
  if ((*(uint *)(this + 4) & 1) == 0) {
    if ((*(uint *)(this + 4) & 0x80000) == 0) {
      dVar1 = (double)*(float *)(this + 0xb4);
    }
    else {
      dVar1 = (double)*(float *)(this + 0xb4);
      if (*(int **)(this + 0x5c) != (int *)0x0) {
        dVar1 = (double)(**(code **)(**(int **)(this + 0x5c) + 0x20))();
      }
      if (dVar1 != (double)*(float *)(this + 0xb4)) {
        *(float *)(this + 0xb4) = (float)dVar1;
        (**(code **)(*(int *)this + 0x24))(this,0x280020,0);
      }
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfff7ffff;
      dVar1 = (double)*(float *)(this + 0xb4);
    }
  }
  else {
    dVar1 = 0.0;
  }
  return dVar1;
}


