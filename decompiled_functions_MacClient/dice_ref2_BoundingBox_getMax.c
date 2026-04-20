/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BoundingBox::getMax
 * Entry: 00264db4
 * Naming: semantic
 */


/* dice::ref2::BoundingBox::getMax() const */

void dice::ref2::BoundingBox::getMax(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_r3;
  float *in_r4;
  longlong lVar5;
  
  fVar1 = *in_r4;
  lVar5 = 7;
  fVar2 = in_r4[1];
  fVar3 = in_r4[2];
  do {
    fVar4 = in_r4[3];
    if (fVar1 < fVar4) {
      fVar1 = fVar4;
    }
    if (fVar2 < in_r4[4]) {
      fVar2 = in_r4[4];
    }
    if (fVar3 < in_r4[5]) {
      fVar3 = in_r4[5];
    }
    lVar5 = lVar5 + -1;
    in_r4 = in_r4 + 3;
  } while (lVar5 != 0);
  *in_r3 = fVar1;
  in_r3[1] = fVar2;
  in_r3[2] = fVar3;
  return;
}


