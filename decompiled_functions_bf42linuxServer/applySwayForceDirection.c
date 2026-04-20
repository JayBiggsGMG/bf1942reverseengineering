// Original: applySwayForceDirection
// Cleaned: applySwayForceDirection
// Address: 0x083C06C0


/* dice::ref2::geom::CollisionSwayer::applySwayForceDirection(dice::ref2::Vec2 const&, float,
   dice::ref2::Mat4, float, dice::ref2::geom::SwayerTemplate&) */

void __thiscall
dice::ref2::geom::CollisionSwayer::applySwayForceDirection
          (CollisionSwayer *this,float *param_1,undefined4 param_2,float param_4,float param_5,
          float param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  undefined4 in_stack_00000050;
  int *in_stack_00000054;
  
  fVar1 = *(float *)(this + 0x10);
  if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) &&
     (cVar3 = (**(code **)(*in_stack_00000054 + 0x54))(in_stack_00000054), cVar3 == '\0')) {
    return;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  *(float *)(this + 0x18) =
       fVar1 * in_stack_00000030 + in_stack_00000034 * 0.0 + fVar2 * in_stack_00000038;
  *(float *)(this + 0x1c) = param_6 * fVar2 + param_5 * 0.0 + param_4 * fVar1;
  BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)(this + 0x18));
  (**(code **)(*(int *)this + 0x18))(this,param_2,in_stack_00000050,in_stack_00000054);
  return;
}

