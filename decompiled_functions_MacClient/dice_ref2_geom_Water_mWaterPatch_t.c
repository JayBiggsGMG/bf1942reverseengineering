/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::mWaterPatch_t::mWaterPatch_t
 * Entry: 008566a0
 * Naming: semantic
 */


/* dice::ref2::geom::Water::mWaterPatch_t::mWaterPatch_t() */

void __thiscall dice::ref2::geom::Water::mWaterPatch_t::mWaterPatch_t(mWaterPatch_t *this)

{
  mWaterPatch_t *pmVar1;
  mWaterPatch_t *pmVar2;
  
  pmVar1 = this + 0x120;
  pmVar2 = this;
  do {
    *(float *)pmVar2 = 0.0;
    *(float *)(pmVar2 + 4) = 0.0;
    *(float *)(pmVar2 + 8) = 0.0;
    pmVar2[0xc] = (mWaterPatch_t)0xff;
    pmVar2[0xd] = (mWaterPatch_t)0xff;
    pmVar2[0xe] = (mWaterPatch_t)0xff;
    pmVar2[0xf] = (mWaterPatch_t)0xff;
    *(float *)(pmVar2 + 0x10) = 0.0;
    *(float *)(pmVar2 + 0x14) = 0.0;
    *(float *)(pmVar2 + 0x18) = 0.0;
    *(float *)(pmVar2 + 0x1c) = 0.0;
    pmVar2 = pmVar2 + 0x20;
  } while (pmVar2 != this + 0x120);
  do {
    *(float *)pmVar1 = 0.0;
    *(float *)(pmVar1 + 4) = 0.0;
    *(float *)(pmVar1 + 8) = 0.0;
    pmVar1[0xc] = (mWaterPatch_t)0xff;
    pmVar1[0xd] = (mWaterPatch_t)0xff;
    pmVar1[0xe] = (mWaterPatch_t)0xff;
    pmVar1[0xf] = (mWaterPatch_t)0xff;
    *(float *)(pmVar1 + 0x10) = 0.0;
    *(float *)(pmVar1 + 0x14) = 0.0;
    *(float *)(pmVar1 + 0x18) = 0.0;
    *(float *)(pmVar1 + 0x1c) = 0.0;
    *(float *)(pmVar1 + 0x20) = 0.0;
    pmVar1 = pmVar1 + 0x24;
  } while (pmVar1 != this + 0x264);
  return;
}


