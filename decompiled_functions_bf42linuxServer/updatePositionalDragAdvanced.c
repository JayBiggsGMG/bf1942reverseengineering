// Original: updatePositionalDragAdvanced
// Cleaned: updatePositionalDragAdvanced
// Address: 0x08259FC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNode::updatePositionalDragAdvanced(float, float, float, float) */

void __thiscall
dice::ref2::world::PhysicsNode::updatePositionalDragAdvanced
          (PhysicsNode *this,float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  
  pfVar8 = (float *)(**(code **)(*(int *)this + 0x20))(this);
  local_4c = *(float *)(this + 0x10) * param_4;
  local_48 = *(float *)(this + 0x14) * param_4;
  local_44 = param_4 * *(float *)(this + 0x18);
  (**(code **)(*basicPhysicsSystem + 0x1c))(&local_5c,basicPhysicsSystem);
  local_5c = local_4c - local_5c;
  local_58 = local_48 - local_58;
  local_54 = local_44 - local_54;
  fVar2 = (SQRT(local_54 * local_54 + local_5c * local_5c + local_58 * local_58) *
          _DAT_086648ec * *(float *)(this + 0x68)) / *(float *)(this + 0x6c);
  local_4c = *pfVar8;
  local_48 = pfVar8[1];
  fVar1 = pfVar8[2];
  local_44 = fVar1 * fVar1 + local_48 * local_48 + local_4c * local_4c;
  if ((byte)(local_44 < 0.0 | (byte)((ushort)((ushort)NAN(local_44) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_44 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
  }
  else {
    local_44 = (local_54 * fVar1 + local_58 * local_48 + local_5c * local_4c) / local_44;
    local_4c = local_4c * local_44;
    local_48 = local_48 * local_44;
    local_44 = local_44 * fVar1;
  }
  fVar1 = fVar2 * param_3;
  fVar6 = local_4c * fVar1;
  fVar7 = local_48 * fVar1;
  fVar1 = fVar1 * local_44;
  local_44 = pfVar8[6] * pfVar8[6] + pfVar8[4] * pfVar8[4] + pfVar8[5] * pfVar8[5];
  if ((byte)(local_44 < 0.0 | (byte)((ushort)((ushort)NAN(local_44) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_44 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
  }
  else {
    local_44 = (local_54 * pfVar8[6] + local_58 * pfVar8[5] + local_5c * pfVar8[4]) / local_44;
    local_4c = pfVar8[4] * local_44;
    local_48 = pfVar8[5] * local_44;
    local_44 = pfVar8[6] * local_44;
  }
  fVar3 = fVar2 * param_2;
  fVar4 = local_4c * fVar3;
  fVar5 = local_48 * fVar3;
  fVar3 = fVar3 * local_44;
  local_44 = pfVar8[10] * pfVar8[10] + pfVar8[9] * pfVar8[9] + pfVar8[8] * pfVar8[8];
  if ((byte)(local_44 < 0.0 | (byte)((ushort)((ushort)NAN(local_44) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_44 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
  }
  else {
    local_44 = (local_54 * pfVar8[10] + local_58 * pfVar8[9] + local_5c * pfVar8[8]) / local_44;
    local_4c = pfVar8[8] * local_44;
    local_48 = pfVar8[9] * local_44;
    local_44 = pfVar8[10] * local_44;
  }
  fVar2 = fVar2 * param_1;
  *(float *)(this + 0x28) = local_4c * fVar2 + fVar4 + fVar6 + 0.0 + *(float *)(this + 0x28);
  *(float *)(this + 0x2c) = local_48 * fVar2 + fVar5 + fVar7 + 0.0 + *(float *)(this + 0x2c);
  *(float *)(this + 0x30) = fVar2 * local_44 + fVar3 + fVar1 + 0.0 + *(float *)(this + 0x30);
  return;
}

