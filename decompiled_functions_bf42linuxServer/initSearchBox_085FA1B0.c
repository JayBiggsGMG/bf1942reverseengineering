// Original: initSearchBox
// Cleaned: initSearchBox
// Address: 0x085FA1B0


/* dice::bf::ai::AStarLocalSearch::initSearchBox(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::initSearchBox
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(int *)(this + 0x90) == *(int *)param_2) &&
      (*(int *)(this + 0x94) == *(int *)(param_2 + 4))) &&
     (*(int *)(this + 0x98) == *(int *)(param_2 + 8))) {
    bVar1 = true;
  }
  if (!bVar1) {
    *(undefined4 *)(this + 0x9c) = 3;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 0x5c) = 0;
    *(Vehicle **)(this + 0x18) = param_1;
    *(undefined4 *)(this + 0x10) = 8;
    *(undefined4 *)(this + 0x14) = 0x2000;
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x4c) = 0xffffffff;
    *(undefined4 *)(this + 0x50) = 0xffffffff;
    getSearchBox(param_1,param_2,(MapPos *)(this + 0x78),(MapPos *)(this + 0x84));
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x80);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0x84);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0x88);
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x8c);
    this[0xa0] = (AStarLocalSearch)0x1;
  }
  return;
}

