/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::crossProduct
 * Entry: 008860f4
 * Naming: semantic
 */


/* maya::AwVector::crossProduct(maya::AwVector const&) const */

void maya::AwVector::crossProduct(AwVector *param_1)

{
  double *in_r4;
  double *in_r5;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = in_r5[1];
  dVar3 = in_r4[2];
  dVar6 = *in_r4;
  dVar1 = in_r5[2];
  dVar2 = in_r4[1];
  dVar5 = *in_r5;
  *(double *)param_1 = dVar2 * dVar1 - dVar3 * dVar4;
  *(double *)(param_1 + 8) = dVar3 * dVar5 - dVar6 * dVar1;
  *(double *)(param_1 + 0x10) = dVar6 * dVar4 - dVar2 * dVar5;
  return;
}


