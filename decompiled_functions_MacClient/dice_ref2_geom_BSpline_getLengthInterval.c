/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getLengthInterval
 * Entry: 0030312c
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getLengthInterval(int) const */

void dice::ref2::geom::BSpline::getLengthInterval(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int in_r4;
  int in_r5;
  
  if (in_r5 == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(*(int *)(in_r4 + 0x14) + in_r5 * 4 + -4);
  }
  uVar2 = *(undefined4 *)(*(int *)(in_r4 + 0x14) + in_r5 * 4);
  *(float *)param_1 = fVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}


