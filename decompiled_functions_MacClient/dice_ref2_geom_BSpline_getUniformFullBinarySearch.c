/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getUniformFullBinarySearch
 * Entry: 003016cc
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getUniformFullBinarySearch(float) const */

double __thiscall dice::ref2::geom::BSpline::getUniformFullBinarySearch(BSpline *this,float param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_40;
  
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  dVar6 = (double)getValidParameter(this,param_1);
  iVar3 = getSampleCount(this);
  iVar5 = -1;
  do {
    do {
      iVar4 = iVar3;
      iVar1 = (iVar4 + iVar5) / 2;
      getLengthInterval((int)&local_50);
      iVar3 = iVar1;
    } while (dVar6 < (double)local_50);
    iVar5 = iVar1;
    iVar3 = iVar4;
  } while ((double)local_4c < dVar6);
  fVar2 = (float)(dVar6 - (double)local_50) / (float)((double)local_4c - (double)local_50);
  return (double)(((float)((double)(CONCAT44(local_48,iVar1) ^ 0x80000000) - 4503601774854144.0) /
                  (float)((double)CONCAT44(local_40,*(undefined4 *)(this + 0xc)) -
                         4503599627370496.0)) * (1.0 - fVar2) +
                 ((float)((double)(CONCAT44(local_48,iVar1 + 1) ^ 0x80000000) - 4503601774854144.0)
                 / (float)((double)CONCAT44(local_40,*(undefined4 *)(this + 0xc)) -
                          4503599627370496.0)) * fVar2);
}


