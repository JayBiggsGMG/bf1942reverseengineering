// Original: getSphereLocalOffset
// Cleaned: getSphereLocalOffset
// Address: 0x085F2270


/* dice::bf::ai::IPIPhysicalDummy::getSphereLocalOffset() const */

undefined4 * dice::bf::ai::IPIPhysicalDummy::getSphereLocalOffset(void)

{
  float *pfVar1;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pfVar1 = *(float **)(in_stack_00000008 + 0x14);
  local_2c = pfVar1[3] + *pfVar1;
  local_28 = pfVar1[4] + pfVar1[1];
  local_24 = pfVar1[5] + pfVar1[2];
  ref2::operator*((ref2 *)&local_1c,0.5,(BaseVector3 *)&local_2c);
  *in_stack_00000004 = local_1c;
  in_stack_00000004[1] = local_18;
  in_stack_00000004[2] = local_14;
  return in_stack_00000004;
}

