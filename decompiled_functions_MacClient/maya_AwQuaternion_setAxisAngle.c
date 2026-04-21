/*
 * Program: Battlefield 1942
 * Function: maya::AwQuaternion::setAxisAngle
 * Entry: 003bce98
 * Naming: semantic
 */


/* maya::AwQuaternion::setAxisAngle(maya::AwVector const&, double) */

AwQuaternion * __thiscall
maya::AwQuaternion::setAxisAngle(AwQuaternion *this,AwVector *param_1,double param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = *(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) +
          *(double *)param_1 * *(double *)param_1 +
          *(double *)(param_1 + 8) * *(double *)(param_1 + 8);
  if (1e-10 < dVar3) {
    dVar4 = param_2 * 0.5;
    uVar1 = _cos(dVar4);
    *(undefined8 *)(this + 0x18) = uVar1;
    dVar4 = (double)_sin(dVar4);
    if (dVar3 <= 1.0) {
      dVar2 = 1.0 - dVar3;
    }
    else {
      dVar2 = dVar3 - 1.0;
    }
    if (1e-10 < dVar2) {
      dVar3 = (double)_sqrt(dVar3);
      dVar4 = dVar4 / dVar3;
    }
    dVar2 = *(double *)(param_1 + 8);
    dVar3 = *(double *)(param_1 + 0x10);
    *(double *)this = dVar4 * *(double *)param_1;
    *(double *)(this + 8) = dVar4 * dVar2;
    *(double *)(this + 0x10) = dVar4 * dVar3;
  }
  else {
    *(undefined8 *)(this + 0x18) = DAT_00a605c0;
    *(undefined8 *)this = identity;
    *(undefined8 *)(this + 8) = DAT_00a605b0;
    *(undefined8 *)(this + 0x10) = DAT_00a605b8;
  }
  return this;
}


