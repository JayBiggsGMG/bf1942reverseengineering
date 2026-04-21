/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::drawWater
 * Entry: 002e5eb4
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::drawWater(dice::ref2::rend::IRenderView*,
   dice::ref2::rend::IRenderContext*) */

void __thiscall
dice::ref2::geom::PatchTerrain::drawWater
          (PatchTerrain *this,IRenderView *param_1,IRenderContext *param_2)

{
  double dVar1;
  
  if ((param_2 == (IRenderContext *)0x0) &&
     (dVar1 = (double)WaterPatch::getWaterLevel((WaterPatch *)(this + 0x18)), dVar1 != 0.0)) {
    dVar1 = (double)(**(code **)(*(int *)param_1 + 0x34))(param_1);
    if (dVar1 < 200.0) {
      (**(code **)(*(int *)param_1 + 0x30))(0x4069000000000000,param_1);
    }
    WaterPatch::getWaterVisibleWaterCells((WaterPatch *)(this + 0x18),param_1);
    this[0x160] = (PatchTerrain)0x1;
    rend::States::push();
    WaterPatch::draw((IRenderView *)(this + 0x18),(PatchWaterCell *)param_1,*(float *)(this + 0xc4),
                     *(float *)(this + 200),*(float *)(this + 0xcc));
    rend::States::pop();
    if (dVar1 < 200.0) {
      (**(code **)(*(int *)param_1 + 0x30))(dVar1,param_1);
    }
  }
  else {
    this[0x160] = (PatchTerrain)0x0;
  }
  return;
}


