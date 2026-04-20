/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setWaterLayerScrollDirection2
 * Entry: 002ee2f4
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setWaterLayerScrollDirection2(dice::ref2::Vec2&) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setWaterLayerScrollDirection2
          (PatchShaderBuilder *this,Vec2 *param_1)

{
  double dVar1;
  double dVar2;
  
  *(undefined8 *)(this + 0x98) = *(undefined8 *)param_1;
  dVar2 = (double)(*(float *)(this + 0x98) * *(float *)(this + 0x98) +
                  *(float *)(this + 0x9c) * *(float *)(this + 0x9c));
  dVar1 = (double)_fabs((double)(float)(dVar2 - 1.0));
  if (1.1920929e-07 <= (float)dVar1) {
    dVar1 = (double)_fabs(dVar2);
    if (1.4210855e-14 <= (float)dVar1) {
      dVar1 = (double)_sqrt(dVar2);
      *(float *)(this + 0x98) = *(float *)(this + 0x98) * (1.0 / (float)dVar1);
      *(float *)(this + 0x9c) = *(float *)(this + 0x9c) * (1.0 / (float)dVar1);
    }
    else {
      *(float *)(this + 0x98) = 0.0;
      *(float *)(this + 0x9c) = 0.0;
    }
  }
  return;
}


