// Original: initNormal
// Cleaned: initNormal
// Address: 0x085F9920


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::initNormal(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, float) */

void __thiscall
dice::bf::ai::AStarLocalSearch::initNormal
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2,MapPos *param_3,float param_4,
          float param_5)

{
  float fVar1;
  
  *(undefined4 *)(this + 0x9c) = 0;
  fVar1 = param_4 * _DAT_086b84c4;
  *(int *)(this + 4) = (int)ROUND(ROUND(param_4));
  *(int *)(this + 0x5c) = (int)ROUND(ROUND(fVar1));
  *(Vehicle **)(this + 0x18) = param_1;
  *(int *)(this + 0x10) =
       4 << ((char)*(undefined4 *)(param_1 + 0xc4a8) - (char)*(undefined4 *)(param_1 + 0xc4a4) &
            0x1fU);
  *(undefined4 *)(this + 0x14) = 0x3ffe;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0x400;
  fVar1 = param_5 * _DAT_08679588;
  this[0xa0] = (AStarLocalSearch)0x0;
  *(int *)(this + 0x54) = (int)ROUND(fVar1);
  return;
}

