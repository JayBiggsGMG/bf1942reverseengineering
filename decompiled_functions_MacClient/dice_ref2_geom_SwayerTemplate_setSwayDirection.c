/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SwayerTemplate::setSwayDirection
 * Entry: 0032aae0
 * Naming: semantic
 */


/* dice::ref2::geom::SwayerTemplate::setSwayDirection(dice::ref2::Vec2&) */

void __thiscall
dice::ref2::geom::SwayerTemplate::setSwayDirection(SwayerTemplate *this,Vec2 *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(*(float *)param_1 * *(float *)param_1 +
                  *(float *)(param_1 + 4) * *(float *)(param_1 + 4));
  dVar2 = (double)_fabs((double)(float)(dVar3 - 1.0));
  if (1.1920929e-07 <= (float)dVar2) {
    dVar2 = (double)_fabs(dVar3);
    if (1.4210855e-14 <= (float)dVar2) {
      dVar2 = (double)_sqrt(dVar3);
      *(float *)param_1 = *(float *)param_1 * (1.0 / (float)dVar2);
      *(float *)(param_1 + 4) = *(float *)(param_1 + 4) * (1.0 / (float)dVar2);
    }
    else {
      *(float *)param_1 = 0.0;
      *(float *)(param_1 + 4) = 0.0;
    }
  }
  fVar1 = *(float *)param_1;
  if ((fVar1 < 0.0) || (*(float *)(param_1 + 4) < 0.0)) {
    if ((fVar1 < 0.0) || (0.0 <= *(float *)(param_1 + 4))) {
      if ((0.0 <= fVar1) || (0.0 <= *(float *)(param_1 + 4))) {
        *(float *)(this + 0x20) = -*(float *)(param_1 + 4);
        *(float *)(this + 0x24) = -*(float *)param_1;
      }
      else {
        *(float *)(this + 0x20) = *(float *)(param_1 + 4);
        *(float *)(this + 0x24) = -*(float *)param_1;
      }
    }
    else {
      *(float *)(this + 0x20) = *(float *)(param_1 + 4);
      *(undefined4 *)(this + 0x24) = *(undefined4 *)param_1;
    }
  }
  else {
    *(float *)(this + 0x20) = -*(float *)(param_1 + 4);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)param_1;
  }
  *(undefined8 *)(this + 0x18) = *(undefined8 *)param_1;
  return;
}


