/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::splitPatch
 * Entry: 002cb074
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::splitPatch(dice::ref2::geom::BinTriPatch*) */

void __thiscall dice::ref2::geom::RoamTerrain::splitPatch(RoamTerrain *this,BinTriPatch *param_1)

{
  ushort uVar1;
  
  if (Base::mError == 0) {
    *(BinTriPatch **)(this + 0x310) = param_1;
    *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_1 + 8);
    uVar1 = (short)Base::mPatchSize - 1;
    split((BinTree *)this,(ushort)*(undefined4 *)param_1,0,0,0,uVar1,uVar1,0);
    *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_1 + 0xc);
    uVar1 = (short)Base::mPatchSize - 1;
    split((BinTree *)this,(ushort)*(undefined4 *)(param_1 + 4),uVar1,uVar1,uVar1,0,0,uVar1);
  }
  return;
}


