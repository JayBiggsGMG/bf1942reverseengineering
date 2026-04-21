/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LocalBoundingBox::getCenter
 * Entry: 00855190
 * Naming: semantic
 */


/* dice::ref2::LocalBoundingBox::getCenter() const */

void dice::ref2::LocalBoundingBox::getCenter(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_r3;
  float *in_r4;
  
  fVar1 = in_r4[1];
  fVar2 = in_r4[4];
  fVar3 = in_r4[2];
  fVar4 = in_r4[5];
  *in_r3 = (*in_r4 + in_r4[3]) * 0.5;
  in_r3[1] = (fVar1 + fVar2) * 0.5;
  in_r3[2] = (fVar3 + fVar4) * 0.5;
  return;
}


