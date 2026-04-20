/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::angle
 * Entry: 003bd3e0
 * Naming: semantic
 */


/* maya::AwVector::angle(maya::AwVector const&) const */

double maya::AwVector::angle(AwVector *param_1)

{
  double dVar1;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  normal();
  normal();
  dVar1 = local_30 * local_18 + local_40 * local_28 + local_38 * local_20;
  if (dVar1 < 1.0) {
    if (-1.0 < dVar1) {
      dVar1 = (double)_acos();
    }
    else {
      dVar1 = 3.141592653589793;
    }
  }
  else {
    dVar1 = 0.0;
  }
  return dVar1;
}


