// Original: initStrategic
// Cleaned: initStrategic
// Address: 0x085F9FE0


/* dice::bf::ai::AStarLocalSearch::initStrategic(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::initStrategic
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4,
          MapPos *param_5)

{
  undefined4 uVar1;
  
  *(Vehicle **)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x9c) = 2;
  *(undefined4 *)(this + 4) = 2;
  *(undefined4 *)(this + 0x5c) = 2;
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
  *(undefined4 *)(this + 0x60) = *(undefined4 *)param_4;
  *(undefined4 *)(this + 100) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)param_5;
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_5 + 8);
  this[0xa0] = (AStarLocalSearch)0x1;
  *(undefined4 *)(this + 0xc) = 0x400;
  uVar1 = StrategicMap::getStrategicCellInfoNo
                    (*(StrategicMap **)(param_1 + 0x38),(MapPos *)(this + 0x28));
  *(undefined4 *)(this + 0x58) = uVar1;
  return;
}

