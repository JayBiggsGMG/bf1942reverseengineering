/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTriPatch::getHSample
 * Entry: 00855844
 * Naming: semantic
 */


/* dice::ref2::geom::BinTriPatch::getHSample(int, int) */

undefined2 __thiscall
dice::ref2::geom::BinTriPatch::getHSample(BinTriPatch *this,int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*heightMap + 0x1c))
                    (heightMap,(ulonglong)*(uint *)(this + 0x20) + (longlong)param_1,
                     (ulonglong)*(uint *)(this + 0x24) + (longlong)param_2);
  return uVar1;
}


