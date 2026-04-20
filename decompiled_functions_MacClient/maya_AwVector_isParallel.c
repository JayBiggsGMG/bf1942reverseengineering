/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::isParallel
 * Entry: 003bd244
 * Naming: semantic
 */


/* maya::AwVector::isParallel(maya::AwVector const&, double) const */

uint maya::AwVector::isParallel(AwVector *param_1,double param_2)

{
  double dVar1;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  normal();
  normal();
  dVar1 = (double)_fabs(local_40 * local_28 + local_50 * local_38 + local_48 * local_30);
  if (dVar1 <= 1.0) {
    dVar1 = 1.0 - dVar1;
  }
  else {
    dVar1 = dVar1 - 1.0;
  }
  return ((uint)(byte)((dVar1 <= param_2) << 1) << 0x1c) >> 0x1d;
}


