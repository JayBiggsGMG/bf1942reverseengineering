// Original: getTangentSpeed
// Cleaned: getTangentSpeed
// Address: 0x0825BC00


/* dice::ref2::world::PhysicsNode::getTangentSpeed(dice::ref2::Pos3 const&) */

Pos3 * dice::ref2::world::PhysicsNode::getTangentSpeed(Pos3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  PhysicsNode *in_stack_00000008;
  float *in_stack_0000000c;
  
  piVar7 = (int *)getRootNode(in_stack_00000008);
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))(piVar7);
  fVar1 = *pfVar8;
  fVar2 = *in_stack_0000000c;
  fVar3 = pfVar8[1];
  fVar4 = in_stack_0000000c[1];
  fVar5 = pfVar8[2];
  fVar6 = in_stack_0000000c[2];
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x3c))(piVar7);
  *(float *)param_1 = pfVar8[1] * (fVar6 - fVar5) - pfVar8[2] * (fVar4 - fVar3);
  *(float *)(param_1 + 4) = pfVar8[2] * (fVar2 - fVar1) - (fVar6 - fVar5) * *pfVar8;
  *(float *)(param_1 + 8) = (fVar4 - fVar3) * *pfVar8 - (fVar2 - fVar1) * pfVar8[1];
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))(piVar7);
  *(float *)param_1 = *pfVar8 + *(float *)param_1;
  *(float *)(param_1 + 4) = pfVar8[1] + *(float *)(param_1 + 4);
  *(float *)(param_1 + 8) = pfVar8[2] + *(float *)(param_1 + 8);
  return param_1;
}

