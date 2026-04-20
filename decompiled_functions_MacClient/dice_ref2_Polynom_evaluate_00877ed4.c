/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::evaluate
 * Entry: 00877ed4
 * Naming: semantic
 */


/* dice::ref2::Polynom::evaluate(float) const */

double __thiscall dice::ref2::Polynom::evaluate(Polynom *this,float param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  double dVar5;
  
  uVar2 = *(uint *)(this + 4);
  dVar5 = 0.0;
  if (uVar2 < 2) {
    if (uVar2 == 1) {
      dVar5 = (double)**(float **)this;
    }
  }
  else {
    uVar4 = uVar2 - 2;
    fVar1 = *(float *)(*(int *)this + (uVar2 - 1) * 4);
    pfVar3 = (float *)(*(int *)this + uVar4 * 4);
    for (; dVar5 = (double)fVar1, uVar4 < uVar2; uVar4 = uVar4 - 1) {
      fVar1 = *pfVar3;
      pfVar3 = pfVar3 + -1;
      fVar1 = (float)(dVar5 * (double)param_1 + (double)fVar1);
    }
  }
  return dVar5;
}


