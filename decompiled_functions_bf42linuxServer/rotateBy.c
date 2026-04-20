// Original: rotateBy
// Cleaned: rotateBy
// Address: 0x08339850


/* maya::AwVector::rotateBy(maya::AwQuaternion const&) const */

void maya::AwVector::rotateBy(AwQuaternion *param_1)

{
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
  double *in_stack_00000008;
  double *in_stack_0000000c;
  
  dVar1 = *in_stack_0000000c;
  dVar2 = in_stack_0000000c[1];
  dVar3 = *in_stack_00000008;
  dVar4 = in_stack_00000008[1];
  dVar5 = in_stack_0000000c[2];
  dVar6 = in_stack_00000008[2];
  dVar7 = in_stack_0000000c[3];
  dVar8 = -((-dVar1 * dVar3 - dVar2 * dVar4) - dVar5 * dVar6);
  dVar10 = (dVar7 * dVar3 + dVar2 * dVar6) - dVar5 * dVar4;
  dVar9 = (dVar7 * dVar6 + dVar4 * dVar1) - dVar3 * dVar2;
  dVar3 = (dVar7 * dVar4 + dVar5 * dVar3) - dVar1 * dVar6;
  *(double *)param_1 = dVar2 * dVar9 + ((dVar1 * dVar8 + dVar7 * dVar10) - dVar5 * dVar3);
  *(double *)(param_1 + 8) = ((dVar2 * dVar8 + dVar7 * dVar3) - dVar1 * dVar9) + dVar5 * dVar10;
  *(double *)(param_1 + 0x10) = ((dVar8 * dVar5 + dVar9 * dVar7) - dVar10 * dVar2) + dVar3 * dVar1;
  return;
}

