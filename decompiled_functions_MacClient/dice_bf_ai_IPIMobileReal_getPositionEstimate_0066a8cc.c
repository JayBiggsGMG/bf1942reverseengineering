/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getPositionEstimate
 * Entry: 0066a8cc
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getPositionEstimate(float, dice::ref2::Pos3&) */

void dice::bf::ai::IPIMobileReal::getPositionEstimate(float param_1,Pos3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_r5;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_1;
  pfVar4 = (float *)(**(code **)(**(int **)(param_2 + 4) + 0x1c))();
  fVar3 = pfVar4[1];
  *in_r5 = *pfVar4;
  in_r5[1] = fVar3;
  in_r5[2] = pfVar4[2];
  pfVar4 = (float *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
  dVar6 = (double)(**(code **)(*IAITimer::instance + 8))();
  fVar3 = (float)(dVar5 - dVar6);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *in_r5 = *in_r5 + *pfVar4 * fVar3;
  in_r5[1] = in_r5[1] + fVar1 * fVar3;
  in_r5[2] = in_r5[2] + fVar2 * fVar3;
  return;
}


