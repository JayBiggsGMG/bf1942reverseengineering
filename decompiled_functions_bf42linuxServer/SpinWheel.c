// Original: SpinWheel
// Cleaned: SpinWheel
// Address: 0x082624B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysics::SpinWheel(float) */

void __thiscall dice::ref2::world::ResponsePhysics::SpinWheel(ResponsePhysics *this,float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  BaseMatrix4 *pBVar7;
  int *piVar8;
  Mat4 *extraout_EDX;
  float local_164;
  BaseMatrix4 local_10c [252];
  
  bVar3 = (**(code **)(*(int *)this + 0x6c))(this);
  if ((((bVar3 & 4) != 0) || (bVar3 = (**(code **)(*(int *)this + 0x6c))(this), (bVar3 & 2) != 0))
     && (piVar4 = (int *)(**(code **)(**(int **)(this + 0x10) + 0x28))
                                   (*(undefined4 *)(this + 0x10),geom::IID_IGeometry,
                                    geom::IID_IGeometry), piVar4 != (int *)0x0)) {
    if ((_DAT_086747a8 < param_1) || (param_1 < _DAT_086859d8)) {
      param_1 = 0.0;
    }
    iVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    fVar2 = _DAT_08674620;
    fVar1 = (*(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 4)) * _DAT_086648e8;
    if (fVar1 < _DAT_08674ba8) {
      fVar1 = _DAT_08674ba8;
    }
    fVar1 = param_1 / fVar1 + *(float *)(this + 0xc0);
    *(float *)(this + 0xc0) = fVar1;
    if (fVar2 < fVar1) {
      *(float *)(this + 0xc0) = fVar1 - fVar2;
    }
    local_164 = *(float *)(this + 0xc0);
    if (local_164 < _DAT_086859dc) {
      local_164 = local_164 + fVar2;
      *(float *)(this + 0xc0) = local_164;
    }
    piVar4 = *(int **)(this + 0x10);
    piVar8 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x40))(piVar4);
    }
    else {
      puVar6 = (undefined4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
    }
    pBVar7 = local_10c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pBVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      pBVar7 = pBVar7 + 4;
    }
    pBVar7 = pitch<float>(local_10c,local_164);
    setTransformation((IObject *)pBVar7,extraout_EDX);
  }
  return;
}

