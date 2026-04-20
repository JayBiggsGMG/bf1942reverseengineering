/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshLightSampling::getBlock
 * Entry: 00325eb8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshLightSampling::getBlock(unsigned int) */

void __thiscall
dice::ref2::geom::StandardMeshLightSampling::getBlock(StandardMeshLightSampling *this,uint param_1)

{
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  this[0x24] = (StandardMeshLightSampling)0x1;
  *(undefined4 *)this = *(undefined4 *)(param_1 + 0x1c);
  return;
}


