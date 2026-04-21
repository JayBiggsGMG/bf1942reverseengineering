/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
 * Entry: 007fd444
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::normalize() */

undefined8 __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this)

{
  float fVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)(*(float *)(this + 8) * *(float *)(this + 8) +
                  *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4));
  dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
  if (1.1920929e-07 <= (float)dVar3) {
    dVar3 = (double)_fabs(dVar4);
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_sqrt(dVar4);
      uVar2 = 0;
      fVar1 = 1.0 / (float)dVar3;
      *(float *)this = *(float *)this * fVar1;
      *(float *)(this + 4) = *(float *)(this + 4) * fVar1;
      *(float *)(this + 8) = *(float *)(this + 8) * fVar1;
    }
    else {
      uVar2 = 0xffffffffffffb1df;
      *(float *)this = 0.0;
      *(float *)(this + 4) = 0.0;
      *(float *)(this + 8) = 0.0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


