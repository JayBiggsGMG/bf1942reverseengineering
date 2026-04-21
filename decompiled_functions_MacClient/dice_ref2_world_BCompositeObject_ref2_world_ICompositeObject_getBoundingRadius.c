/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getBoundingRadius
 * Entry: 0082fda8
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getBoundingRadius()
   const */

double __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getBoundingRadius
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  int *piVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if ((*(uint *)(this + 4) & 1) == 0) {
    if ((*(uint *)(this + 4) & 0x80000) == 0) {
      dVar3 = (double)*(float *)(this + 0xb4);
    }
    else {
      dVar3 = 0.0;
      if (*(int **)(this + 0x5c) != (int *)0x0) {
        dVar3 = (double)(**(code **)(**(int **)(this + 0x5c) + 0x20))();
      }
      for (piVar1 = (int *)(**(code **)(*(int *)this + 0x74))(this); piVar1 != (int *)0x0;
          piVar1 = (int *)piVar1[0x15]) {
        pfVar2 = (float *)(**(code **)(*piVar1 + 100))(piVar1);
        dVar4 = (double)_sqrt((double)(pfVar2[2] * pfVar2[2] +
                                      *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1]));
        dVar5 = (double)(float)dVar4;
        dVar4 = (double)(**(code **)(*piVar1 + 0x40))(piVar1);
        if (dVar3 < (double)(float)(dVar5 + dVar4)) {
          dVar3 = (double)(float)(dVar5 + dVar4);
        }
      }
      if (dVar3 != (double)*(float *)(this + 0xb4)) {
        *(float *)(this + 0xb4) = (float)dVar3;
        (**(code **)(*(int *)this + 0x24))(this,0x280020,0);
      }
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfff7ffff;
      dVar3 = (double)*(float *)(this + 0xb4);
    }
  }
  else {
    dVar3 = 0.0;
  }
  return dVar3;
}


