/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::setLightVector
 * Entry: 002cceb8
 * Naming: semantic
 */


/* dice::ref2::geom::Water::setLightVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::Water::setLightVector(Water *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar4;
  undefined8 uVar3;
  
  if (DAT_009bff30 == '\0') {
    DAT_009bff20 = 0.0;
    DAT_009bff24 = 1.0;
    DAT_009bff28 = 0.0;
    DAT_009bff30 = '\x01';
  }
  if (((*(float *)param_1 != *(float *)(this + 0x90)) ||
      (*(float *)(param_1 + 4) != *(float *)(this + 0x94))) ||
     (*(float *)(param_1 + 8) != *(float *)(this + 0x98))) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x94) = uVar1;
    *(undefined4 *)(this + 0x98) = uVar2;
    piVar4 = *(int **)(this + 0x28);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x28))(piVar4,0);
      uVar3 = (**(code **)(*piVar4 + 0x30))();
      rend::calcCubeMap(*(undefined4 *)(this + 0x28),uVar3,(longlong)(int)this + 0x90,0,1);
    }
  }
  return;
}


