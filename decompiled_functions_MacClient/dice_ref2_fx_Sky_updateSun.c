/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::updateSun
 * Entry: 0035789c
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::updateSun(dice::ref2::rend::IRenderView*) */

void __thiscall dice::ref2::fx::Sky::updateSun(Sky *this,IRenderView *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_28;
  float local_24;
  float local_20;
  
  if (*(int *)(this + 0x38) != 0) {
    fVar1 = *(float *)(this + 0x2c);
    fVar2 = *(float *)(this + 0x30);
    fVar3 = *(float *)(this + 0x34);
    iVar4 = (**(code **)(*(int *)param_1 + 0x5c))();
    local_20 = *(float *)(iVar4 + 0x38) + fVar3 * 4096.0;
    local_24 = *(float *)(iVar4 + 0x34) + fVar2 * 4096.0;
    local_28 = *(float *)(iVar4 + 0x30) + fVar1 * 4096.0;
    (**(code **)(**(int **)(this + 0x38) + 0x34))(*(int **)(this + 0x38),&local_28);
  }
  return;
}


