// Original: cartesianAdd
// Cleaned: cartesianAdd
// Address: 0x08338710


/* maya::AwPoint::cartesianAdd(maya::AwVector const&) const */

AwVector * maya::AwPoint::cartesianAdd(AwVector *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  undefined4 *in_stack_00000008;
  double *in_stack_0000000c;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_5c = *in_stack_00000008;
  local_58 = in_stack_00000008[1];
  local_50 = in_stack_00000008[3];
  local_54 = in_stack_00000008[2];
  local_4c = in_stack_00000008[4];
  local_48 = in_stack_00000008[5];
  local_40 = in_stack_00000008[7];
  local_44 = in_stack_00000008[6];
  pdVar5 = (double *)cartesianize((AwPoint *)&local_5c);
  dVar1 = in_stack_0000000c[1];
  dVar2 = in_stack_0000000c[2];
  dVar3 = pdVar5[1];
  dVar4 = pdVar5[2];
  *(double *)param_1 = *in_stack_0000000c + *pdVar5;
  *(double *)(param_1 + 8) = dVar1 + dVar3;
  *(double *)(param_1 + 0x10) = dVar2 + dVar4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3ff00000;
  return param_1;
}

