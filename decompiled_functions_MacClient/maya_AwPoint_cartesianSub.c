/*
 * Program: Battlefield 1942
 * Function: maya::AwPoint::cartesianSub
 * Entry: 003bc90c
 * Naming: semantic
 */


/* maya::AwPoint::cartesianSub(maya::AwPoint const&) const */

void maya::AwPoint::cartesianSub(AwPoint *param_1)

{
  double local_50;
  double local_48;
  double local_40;
  double local_30;
  double local_28;
  double local_20;
  
  cartesian();
  cartesian();
  *(double *)param_1 = local_50 - local_30;
  *(double *)(param_1 + 8) = local_48 - local_28;
  *(double *)(param_1 + 0x10) = local_40 - local_20;
  return;
}


