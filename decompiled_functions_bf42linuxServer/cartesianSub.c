// Original: cartesianSub
// Cleaned: cartesianSub
// Address: 0x08338620


/* maya::AwPoint::cartesianSub(maya::AwPoint const&) const */

AwPoint * maya::AwPoint::cartesianSub(AwPoint *param_1)

{
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  double *pdVar4;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_5c = *in_stack_00000008;
  local_58 = in_stack_00000008[1];
  local_50 = in_stack_00000008[3];
  local_54 = in_stack_00000008[2];
  local_4c = in_stack_00000008[4];
  local_48 = in_stack_00000008[5];
  local_40 = in_stack_00000008[7];
  local_44 = in_stack_00000008[6];
  puVar3 = (undefined4 *)cartesianize((AwPoint *)&local_5c);
  local_3c = *puVar3;
  uStack_38 = puVar3[1];
  local_34 = puVar3[2];
  uStack_30 = puVar3[3];
  local_2c = puVar3[4];
  uStack_28 = puVar3[5];
  local_20 = puVar3[7];
  local_24 = puVar3[6];
  local_78 = in_stack_0000000c[1];
  local_7c = *in_stack_0000000c;
  local_70 = in_stack_0000000c[3];
  local_74 = in_stack_0000000c[2];
  local_68 = in_stack_0000000c[5];
  local_6c = in_stack_0000000c[4];
  local_60 = in_stack_0000000c[7];
  local_64 = in_stack_0000000c[6];
  pdVar4 = (double *)cartesianize((AwPoint *)&local_7c);
  dVar1 = pdVar4[1];
  dVar2 = pdVar4[2];
  *(double *)param_1 = (double)CONCAT44(uStack_38,local_3c) - *pdVar4;
  *(double *)(param_1 + 8) = (double)CONCAT44(uStack_30,local_34) - dVar1;
  *(double *)(param_1 + 0x10) = (double)CONCAT44(uStack_28,local_2c) - dVar2;
  return param_1;
}

