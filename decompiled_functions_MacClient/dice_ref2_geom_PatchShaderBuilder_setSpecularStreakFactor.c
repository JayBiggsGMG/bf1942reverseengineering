/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setSpecularStreakFactor
 * Entry: 002ee02c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setSpecularStreakFactor(float) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setSpecularStreakFactor
          (PatchShaderBuilder *this,float param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if (param_1 != *(float *)(this + 0x48)) {
    *(float *)(this + 0x48) = param_1;
    local_20 = *(undefined4 *)(this + 0x38);
    local_18 = *(undefined4 *)(this + 0x40);
    local_1c = *(float *)(this + 0x3c) * *(float *)(this + 0x48);
    uVar1 = rend::makeNormalizedHalfVectorCubeMap(0x40,2,&local_20,0);
    if (*(int **)(this + 0x1e0) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x1e0) + 4))();
      *(undefined4 *)(this + 0x1e0) = 0;
    }
    *(undefined4 *)(this + 0x1e0) = uVar1;
  }
  return;
}


