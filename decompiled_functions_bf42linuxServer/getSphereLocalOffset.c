// Original: getSphereLocalOffset
// Cleaned: getSphereLocalOffset
// Address: 0x085DD8D0


/* dice::bf::ai::AIObjectPhysical::getSphereLocalOffset() const */

undefined4 * dice::bf::ai::AIObjectPhysical::getSphereLocalOffset(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar3 = IAIEnvironment::instance;
  iVar1 = *IAIEnvironment::instance;
  uVar2 = (**(code **)(**(int **)(in_stack_00000008 + 4) + 0x10))(*(int **)(in_stack_00000008 + 4));
  piVar3 = (int *)(**(code **)(iVar1 + 0xf0))(piVar3,uVar2);
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3);
  local_3c = pfVar4[3] + *pfVar4;
  local_38 = pfVar4[4] + pfVar4[1];
  local_34 = pfVar4[5] + pfVar4[2];
  ref2::operator*((ref2 *)&local_2c,0.5,(BaseVector3 *)&local_3c);
  *in_stack_00000004 = local_2c;
  in_stack_00000004[1] = local_28;
  in_stack_00000004[2] = local_24;
  return in_stack_00000004;
}

