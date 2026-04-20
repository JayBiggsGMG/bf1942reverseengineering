// Original: AwQuaternion
// Cleaned: AwQuaternion
// Address: 0x08338A10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwQuaternion::AwQuaternion(maya::AwVector const&, maya::AwVector const&) */

void __thiscall
maya::AwQuaternion::AwQuaternion(AwQuaternion *this,AwVector *param_1,AwVector *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  double dVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  double local_84;
  undefined8 local_3c;
  double local_34;
  double local_2c;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3ff00000;
  dVar11 = *(double *)param_1;
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_1 + 0x10);
  dVar3 = *(double *)param_2;
  dVar4 = *(double *)(param_2 + 8);
  dVar5 = *(double *)(param_2 + 0x10);
  dVar7 = SQRT(dVar5 * dVar5 + dVar3 * dVar3 + dVar4 * dVar4) *
          SQRT(dVar2 * dVar2 + dVar1 * dVar1 + dVar11 * dVar11);
  if (_DAT_08696838 < ABS(dVar7)) {
    local_3c = 0.0;
    local_34 = 0.0;
    local_2c = 0.0;
    dVar7 = (dVar2 * dVar5 + dVar1 * dVar4 + dVar3 * dVar11) / dVar7;
    local_84 = _DAT_086795b8;
    if ((_DAT_086795b8 <= dVar7) && (local_84 = dVar7, 1.0 < dVar7)) {
      local_84 = 1.0;
    }
    dVar11 = acos(local_84);
    local_3c = *(double *)(param_1 + 8) * *(double *)(param_2 + 0x10) -
               *(double *)(param_1 + 0x10) * *(double *)(param_2 + 8);
    local_34 = *(double *)(param_1 + 0x10) * *(double *)param_2 -
               *(double *)(param_2 + 0x10) * *(double *)param_1;
    local_2c = *(double *)param_1 * *(double *)(param_2 + 8) -
               *(double *)(param_1 + 8) * *(double *)param_2;
    if ((dVar7 < 0.0) &&
       (SQRT(local_3c * local_3c + local_34 * local_34 + local_2c * local_2c) < _DAT_08696838)) {
      iVar8 = AwVector::dominantAxis(param_1);
      uVar9 = (iVar8 + 1U) % 3;
      uVar10 = *(uint *)(param_1 + uVar9 * 8 + 4);
      *(undefined4 *)(&local_3c + iVar8) = *(undefined4 *)(param_1 + uVar9 * 8);
      *(uint *)((int)&local_3c + iVar8 * 8 + 4) = uVar10 ^ 0x80000000;
      uVar6 = *(undefined4 *)(param_1 + iVar8 * 8 + 4);
      *(undefined4 *)(&local_3c + uVar9) = *(undefined4 *)(param_1 + iVar8 * 8);
      *(undefined4 *)((int)&local_3c + uVar9 * 8 + 4) = uVar6;
      uVar10 = (iVar8 + 2U) % 3;
      *(undefined4 *)(&local_3c + uVar10) = 0;
      *(undefined4 *)((int)&local_3c + uVar10 * 8 + 4) = 0;
    }
    setAxisAngle(this,(AwVector *)&local_3c,dVar11);
  }
  return;
}

