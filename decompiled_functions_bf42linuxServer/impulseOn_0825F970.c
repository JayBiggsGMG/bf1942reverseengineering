// Original: impulseOn
// Cleaned: impulseOn
// Address: 0x0825F970


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysics::impulseOn(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float, int, int) */

void __thiscall
dice::ref2::world::ResponsePhysics::impulseOn
          (ResponsePhysics *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float param_4,int param_5
          ,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  ResponsePhysics *pRVar8;
  undefined4 *puVar9;
  longdouble lVar10;
  longdouble lVar11;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_4c = *(float *)param_3;
  local_48 = *(float *)(param_3 + 4);
  fVar1 = *(float *)(param_3 + 8);
  local_24 = fVar1 * fVar1 + local_48 * local_48 + local_4c * local_4c;
  if ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
  }
  else {
    local_24 = (-*(float *)(param_2 + 8) * fVar1 +
               -*(float *)(param_2 + 4) * local_48 + -*(float *)param_2 * local_4c) / local_24;
    local_2c = local_4c * local_24;
    local_28 = local_48 * local_24;
    local_24 = local_24 * fVar1;
  }
  local_44 = -param_4;
  local_4c = local_4c * local_44;
  local_48 = local_48 * local_44;
  local_44 = local_44 * fVar1;
  local_50 = *(float *)(this + 0x14);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  setAdjust(&local_50,local_4c);
  local_54 = *(float *)(this + 0x18);
  setAdjust(&local_54,local_38);
  local_58 = *(float *)(this + 0x1c);
  setAdjust(&local_58,local_34);
  *(float *)(this + 0x14) = local_50;
  *(float *)(this + 0x18) = local_54;
  *(float *)(this + 0x1c) = local_58;
  local_5c = *(float *)(this + 0x2c);
  setAdjust(&local_5c,local_2c);
  local_60 = *(float *)(this + 0x30);
  setAdjust(&local_60,local_28);
  local_64 = *(float *)(this + 0x34);
  setAdjust(&local_64,local_24);
  *(float *)(this + 0x2c) = local_5c;
  *(float *)(this + 0x30) = local_60;
  *(float *)(this + 0x34) = local_64;
  local_4c = *(float *)param_3;
  local_48 = *(float *)(param_3 + 4);
  local_44 = *(float *)(param_3 + 8);
  iVar7 = *(int *)(this + 0xa4) + 1;
  fVar4 = (float)*(int *)(this + 0xa4);
  fVar3 = (float)iVar7;
  *(float *)(this + 0x68) = (*(float *)(this + 0x68) * fVar4 + local_4c) / fVar3;
  *(float *)(this + 0x6c) = (*(float *)(this + 0x6c) * fVar4 + local_48) / fVar3;
  *(float *)(this + 0x70) = (*(float *)(this + 0x70) * fVar4 + local_44) / fVar3;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(this + 0x8c) = (*(float *)(this + 0x8c) * fVar4 + *(float *)param_1) / fVar3;
  *(float *)(this + 0x90) = (*(float *)(this + 0x90) * fVar4 + fVar1) / fVar3;
  *(float *)(this + 0x94) = (*(float *)(this + 0x94) * fVar4 + fVar2) / fVar3;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  *(float *)(this + 0x74) = (*(float *)(this + 0x74) * fVar4 + *(float *)param_2) / fVar3;
  *(float *)(this + 0x78) = (*(float *)(this + 0x78) * fVar4 + fVar1) / fVar3;
  *(float *)(this + 0x7c) = (fVar4 * *(float *)(this + 0x7c) + fVar2) / fVar3;
  *(int *)(this + 0xa4) = iVar7;
  bVar6 = (**(code **)(*(int *)this + 0x6c))(this);
  this[0xb4] = (ResponsePhysics)((byte)this[0xb4] & 0x80 | bVar6);
  lVar10 = (longdouble)(**(code **)(*materialManager + 0x58))(materialManager,param_5);
  lVar11 = (longdouble)(**(code **)(*materialManager + 0x58))(materialManager,param_6);
  piVar5 = materialManager;
  *(float *)(this + 0xa8) =
       (float)(((longdouble)(float)lVar10 + lVar11) * (longdouble)_DAT_086648e8);
  lVar10 = (longdouble)(**(code **)(*piVar5 + 0x5c))(piVar5,param_5);
  lVar11 = (longdouble)(**(code **)(*materialManager + 0x5c))(materialManager,param_6);
  piVar5 = materialManager;
  *(float *)(this + 0xac) =
       (float)(((longdouble)(float)lVar10 + lVar11) * (longdouble)_DAT_086648e8);
  lVar10 = (longdouble)(**(code **)(*piVar5 + 0x60))(piVar5,param_5);
  lVar11 = (longdouble)(**(code **)(*materialManager + 0x60))(materialManager,param_6);
  *(float *)(this + 0xb0) =
       (float)(((longdouble)(float)lVar10 + lVar11) * (longdouble)_DAT_086648e8);
  pRVar8 = (ResponsePhysics *)(**(code **)(*(int *)this + 0x80))(this);
  if ((pRVar8 != (ResponsePhysics *)0x0) && (pRVar8 != this)) {
    puVar9 = (undefined4 *)(**(code **)(*(int *)pRVar8 + 0x7c))(pRVar8);
    *(undefined4 *)(this + 0x20) = *puVar9;
    *(undefined4 *)(this + 0x24) = puVar9[1];
    *(undefined4 *)(this + 0x28) = puVar9[2];
  }
  return;
}

