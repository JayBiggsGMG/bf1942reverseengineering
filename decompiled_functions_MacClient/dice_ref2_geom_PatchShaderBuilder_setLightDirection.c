/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setLightDirection
 * Entry: 002edf40
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setLightDirection(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setLightDirection(PatchShaderBuilder *this,Vec3 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = false;
  if (*(float *)(this + 0x38) == *(float *)param_1) {
    if (*(float *)(this + 0x3c) == *(float *)(param_1 + 4)) {
      if (*(float *)(this + 0x40) == *(float *)(param_1 + 8)) {
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    local_20 = *(undefined4 *)param_1;
    local_1c = *(float *)(param_1 + 4);
    *(undefined4 *)(this + 0x38) = local_20;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(float *)(this + 0x3c) = local_1c;
    *(undefined4 *)(this + 0x40) = uVar2;
    local_18 = *(undefined4 *)(this + 0x40);
    local_1c = local_1c * *(float *)(this + 0x48);
    uVar2 = rend::makeNormalizedHalfVectorCubeMap(0x40,2,&local_20,0);
    if (*(int **)(this + 0x1e0) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x1e0) + 4))();
      *(undefined4 *)(this + 0x1e0) = 0;
    }
    *(undefined4 *)(this + 0x1e0) = uVar2;
  }
  return;
}


