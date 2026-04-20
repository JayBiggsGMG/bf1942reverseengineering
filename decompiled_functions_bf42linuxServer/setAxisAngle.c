// Original: setAxisAngle
// Cleaned: setAxisAngle
// Address: 0x08339360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwQuaternion::setAxisAngle(maya::AwVector const&, double) */

AwQuaternion * __thiscall
maya::AwQuaternion::setAxisAngle(AwQuaternion *this,AwVector *param_1,double param_2)

{
  double dVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = DAT_087488b8;
  dVar1 = *(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) +
          *(double *)(param_1 + 8) * *(double *)(param_1 + 8) +
          *(double *)param_1 * *(double *)param_1;
  if (_DAT_08696830 < dVar1) {
    dVar4 = param_2 * _DAT_08672750;
    dVar3 = cos(dVar4);
    *(double *)(this + 0x18) = dVar3;
    dVar4 = sin(dVar4);
    if (dVar1 <= 1.0) {
      dVar3 = 1.0 - dVar1;
    }
    else {
      dVar3 = dVar1 - 1.0;
    }
    if (_DAT_08696830 < dVar3) {
      dVar4 = dVar4 / SQRT(dVar1);
    }
    *(double *)this = dVar4 * *(double *)param_1;
    *(double *)(this + 8) = dVar4 * *(double *)(param_1 + 8);
    *(double *)(this + 0x10) = dVar4 * *(double *)(param_1 + 0x10);
  }
  else {
    *(undefined4 *)(this + 0x1c) = DAT_087488bc;
    *(undefined4 *)(this + 0x18) = uVar2;
    uVar2 = DAT_087488a4;
    *(undefined4 *)this = identity;
    *(undefined4 *)(this + 4) = uVar2;
    uVar2 = DAT_087488a8;
    *(undefined4 *)(this + 0xc) = DAT_087488ac;
    *(undefined4 *)(this + 8) = uVar2;
    uVar2 = DAT_087488b4;
    *(undefined4 *)(this + 0x10) = DAT_087488b0;
    *(undefined4 *)(this + 0x14) = uVar2;
  }
  return this;
}

