// Original: updateRotationalDragAdvanced
// Cleaned: updateRotationalDragAdvanced
// Address: 0x0825A2F0


/* dice::ref2::world::PhysicsNode::updateRotationalDragAdvanced(float, float, float, float) */

void __thiscall
dice::ref2::world::PhysicsNode::updateRotationalDragAdvanced
          (PhysicsNode *this,float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar6 = (float *)(**(code **)(*(int *)this + 0x20))(this);
  fVar2 = *(float *)(this + 0x1c);
  fVar5 = (SQRT(*(float *)(this + 0x24) * *(float *)(this + 0x24) +
                *(float *)(this + 0x1c) * *(float *)(this + 0x1c) +
                *(float *)(this + 0x20) * *(float *)(this + 0x20)) *
          -param_4 * *(float *)(this + 0x68)) / *(float *)(this + 0x6c);
  fVar3 = *(float *)(this + 0x20);
  fVar4 = *(float *)(this + 0x24);
  local_2c = *pfVar6;
  local_28 = pfVar6[1];
  fVar1 = pfVar6[2];
  local_24 = fVar1 * fVar1 + local_28 * local_28 + local_2c * local_2c;
  if ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
  }
  else {
    local_24 = (fVar4 * fVar1 + fVar3 * local_28 + fVar2 * local_2c) / local_24;
    local_2c = local_2c * local_24;
    local_28 = local_28 * local_24;
    local_24 = local_24 * fVar1;
  }
  fVar1 = (param_2 + param_1) * fVar5;
  *(float *)(this + 0x34) = local_2c * fVar1 + *(float *)(this + 0x34);
  *(float *)(this + 0x38) = local_28 * fVar1 + *(float *)(this + 0x38);
  *(float *)(this + 0x3c) = fVar1 * local_24 + *(float *)(this + 0x3c);
  local_24 = pfVar6[6] * pfVar6[6] + pfVar6[4] * pfVar6[4] + pfVar6[5] * pfVar6[5];
  if ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
  }
  else {
    local_24 = (fVar4 * pfVar6[6] + fVar3 * pfVar6[5] + fVar2 * pfVar6[4]) / local_24;
    local_2c = pfVar6[4] * local_24;
    local_28 = pfVar6[5] * local_24;
    local_24 = pfVar6[6] * local_24;
  }
  fVar1 = (param_1 + param_3) * fVar5;
  *(float *)(this + 0x34) = local_2c * fVar1 + *(float *)(this + 0x34);
  *(float *)(this + 0x38) = local_28 * fVar1 + *(float *)(this + 0x38);
  *(float *)(this + 0x3c) = fVar1 * local_24 + *(float *)(this + 0x3c);
  local_24 = pfVar6[10] * pfVar6[10] + pfVar6[9] * pfVar6[9] + pfVar6[8] * pfVar6[8];
  if ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
  }
  else {
    local_24 = (fVar4 * pfVar6[10] + fVar3 * pfVar6[9] + fVar2 * pfVar6[8]) / local_24;
    local_2c = pfVar6[8] * local_24;
    local_28 = pfVar6[9] * local_24;
    local_24 = pfVar6[10] * local_24;
  }
  fVar5 = (param_2 + param_3) * fVar5;
  *(float *)(this + 0x34) = local_2c * fVar5 + *(float *)(this + 0x34);
  *(float *)(this + 0x38) = local_28 * fVar5 + *(float *)(this + 0x38);
  *(float *)(this + 0x3c) = fVar5 * local_24 + *(float *)(this + 0x3c);
  return;
}

