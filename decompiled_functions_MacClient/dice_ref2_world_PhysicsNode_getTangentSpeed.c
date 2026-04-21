/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::getTangentSpeed
 * Entry: 00036b08
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::getTangentSpeed(dice::ref2::Pos3 const&) */

void dice::ref2::world::PhysicsNode::getTangentSpeed(Pos3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  PhysicsNode *in_r4;
  float *in_r5;
  
  piVar7 = (int *)getRootNode(in_r4);
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))();
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  fVar4 = *in_r5;
  *(float *)param_1 = 0.0;
  fVar5 = in_r5[1];
  fVar6 = in_r5[2];
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x3c))(piVar7);
  *(float *)param_1 = pfVar8[1] * (fVar6 - fVar3) - pfVar8[2] * (fVar5 - fVar2);
  *(float *)(param_1 + 4) = pfVar8[2] * (fVar4 - fVar1) - *pfVar8 * (fVar6 - fVar3);
  *(float *)(param_1 + 8) = *pfVar8 * (fVar5 - fVar2) - pfVar8[1] * (fVar4 - fVar1);
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))(piVar7);
  *(float *)param_1 = *(float *)param_1 + *pfVar8;
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + pfVar8[1];
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + pfVar8[2];
  return;
}


