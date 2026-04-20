/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::rotateBy
 * Entry: 003bd19c
 * Naming: semantic
 */


/* maya::AwVector::rotateBy(maya::AwQuaternion const&) const */

void maya::AwVector::rotateBy(AwQuaternion *param_1)

{
  double *in_r4;
  double *in_r5;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar8 = in_r5[1];
  dVar9 = in_r4[2];
  dVar5 = in_r4[1];
  dVar2 = *in_r5;
  dVar7 = *in_r4;
  dVar4 = in_r5[2];
  dVar3 = in_r5[3];
  dVar10 = -(dVar4 * dVar5 - (dVar3 * dVar7 + dVar8 * dVar9));
  dVar6 = -(dVar2 * dVar9 - (dVar3 * dVar5 + dVar4 * dVar7));
  dVar1 = --(dVar4 * dVar9 - (-dVar2 * dVar7 - dVar8 * dVar5));
  dVar5 = -(dVar8 * dVar7 - (dVar3 * dVar9 + dVar2 * dVar5));
  *(double *)param_1 = dVar5 * dVar8 + -(dVar6 * dVar4 - (dVar1 * dVar2 + dVar10 * dVar3));
  *(double *)(param_1 + 8) = dVar10 * dVar4 + -(dVar5 * dVar2 - (dVar1 * dVar8 + dVar6 * dVar3));
  *(double *)(param_1 + 0x10) = dVar6 * dVar2 + -(dVar10 * dVar8 - (dVar1 * dVar4 + dVar5 * dVar3));
  return;
}


