/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::getPositionEstimate
 * Entry: 0066a55c
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::getPositionEstimate(float, dice::ref2::Pos3&) */

void dice::bf::ai::IPIMobileKnown::getPositionEstimate(float param_1,Pos3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_r5;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_1;
  dVar6 = (double)(**(code **)(**(int **)(param_2 + 4) + 0x14))();
  fVar2 = *(float *)(param_2 + 0xc);
  fVar3 = *(float *)(param_2 + 0x10);
  fVar1 = (float)((double)(float)((double)*(float *)(param_2 + 0x30) - dVar5) * dVar6);
  *in_r5 = *(float *)(param_2 + 8) * fVar1;
  in_r5[1] = fVar2 * fVar1;
  in_r5[2] = fVar3 * fVar1;
  pfVar4 = (float *)(**(code **)(**(int **)(param_2 + 4) + 0x1c))();
  *in_r5 = *in_r5 + *pfVar4;
  in_r5[1] = in_r5[1] + pfVar4[1];
  in_r5[2] = in_r5[2] + pfVar4[2];
  return;
}


