// Original: operator=
// Cleaned: operator
// Address: 0x08338F10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwQuaternion::TEMPNAMEPLACEHOLDERVALUE(maya::AwMatrix const&) */

AwQuaternion * __thiscall maya::AwQuaternion::operator=(AwQuaternion *this,AwMatrix *param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  uint local_14;
  
  dVar1 = *(double *)param_1 + *(double *)(param_1 + 0x28) + *(double *)(param_1 + 0x50);
  if (dVar1 <= 0.0) {
    local_14 = (uint)(*(double *)param_1 < *(double *)(param_1 + 0x28));
    if (*(double *)(param_1 + local_14 * 0x28) < *(double *)(param_1 + 0x50)) {
      local_14 = 2;
    }
    uVar3 = (local_14 + 1) % 3;
    uVar4 = (uVar3 + 1) % 3;
    dVar1 = SQRT((*(double *)(param_1 + local_14 * 0x28) -
                 (*(double *)(param_1 + uVar4 * 0x28) + *(double *)(param_1 + uVar3 * 0x28))) +
                 _DAT_086795b0);
    dVar2 = _DAT_08672750 / dVar1;
    *(double *)(this + local_14 * 8) = _DAT_08672750 * dVar1;
    *(double *)(this + 0x18) =
         (*(double *)(param_1 + (uVar4 + uVar3 * 4) * 8) -
         *(double *)(param_1 + (uVar3 + uVar4 * 4) * 8)) * dVar2;
    *(double *)(this + uVar3 * 8) =
         (*(double *)(param_1 + (local_14 * 4 + uVar3) * 8) +
         *(double *)(param_1 + (uVar3 * 4 + local_14) * 8)) * dVar2;
    *(double *)(this + uVar4 * 8) =
         (*(double *)(param_1 + (local_14 * 4 + uVar4) * 8) +
         *(double *)(param_1 + (uVar4 * 4 + local_14) * 8)) * dVar2;
  }
  else {
    dVar1 = SQRT(dVar1 + _DAT_086795b0);
    dVar2 = _DAT_08672750 / dVar1;
    *(double *)(this + 0x18) = _DAT_08672750 * dVar1;
    *(double *)this = (*(double *)(param_1 + 0x30) - *(double *)(param_1 + 0x48)) * dVar2;
    *(double *)(this + 8) = (*(double *)(param_1 + 0x40) - *(double *)(param_1 + 0x10)) * dVar2;
    *(double *)(this + 0x10) = (*(double *)(param_1 + 8) - *(double *)(param_1 + 0x20)) * dVar2;
  }
  return this;
}

