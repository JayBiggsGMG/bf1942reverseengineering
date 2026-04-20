// Original: addLinePoint
// Cleaned: addLinePoint
// Address: 0x082717F0


/* dice::ref2::world::AreaObjectTemplate::addLinePoint(dice::ref2::Vec2 const&) */

void __regparm1 dice::ref2::world::AreaObjectTemplate::addLinePoint(Vec2 *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int in_stack_00000004;
  float *in_stack_00000008;
  float local_2c [7];
  
  pfVar1 = *(float **)(in_stack_00000004 + 0x154);
  if (pfVar1 == *(float **)(in_stack_00000004 + 0x158)) {
    std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_insert_aux
              ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)
               (in_stack_00000004 + 0x150),*(undefined4 *)(in_stack_00000004 + 0x154));
  }
  else {
    iVar3 = 0;
    if (pfVar1 != (float *)0x0) {
      fVar2 = *in_stack_00000008;
      pfVar1[1] = in_stack_00000008[1];
      *pfVar1 = fVar2;
      iVar3 = *(int *)(in_stack_00000004 + 0x154);
    }
    *(int *)(in_stack_00000004 + 0x154) = iVar3 + 8;
  }
  local_2c[1] = 0.0;
  if (0.0 <= *in_stack_00000008) {
    local_2c[2] = *(float *)(in_stack_00000004 + 0x15c);
    local_2c[0] = local_2c[2] + local_2c[2];
  }
  else {
    local_2c[2] = *(float *)(in_stack_00000004 + 0x15c);
    local_2c[0] = -local_2c[2] + -local_2c[2];
  }
  local_2c[0] = local_2c[0] + *in_stack_00000008;
  if (0.0 <= in_stack_00000008[1]) {
    local_2c[2] = local_2c[2] + local_2c[2];
  }
  else {
    local_2c[2] = -local_2c[2] + -local_2c[2];
  }
  local_2c[2] = local_2c[2] + in_stack_00000008[1];
  LocalBoundingBox::expand((LocalBoundingBox *)(in_stack_00000004 + 0x160),(Vec3 *)local_2c);
  return;
}

