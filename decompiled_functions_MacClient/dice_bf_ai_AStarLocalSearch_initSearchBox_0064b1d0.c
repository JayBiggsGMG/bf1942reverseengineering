/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::initSearchBox
 * Entry: 0064b1d0
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::initSearchBox(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::initSearchBox
          (AStarLocalSearch *this,Vehicle *param_1,MapPos *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (*(int *)(this + 0x90) == *(int *)param_2) {
    if (*(int *)(this + 0x94) == *(int *)(param_2 + 4)) {
      if (*(int *)(this + 0x98) == *(int *)(param_2 + 8)) {
        bVar4 = true;
      }
    }
  }
  if (!bVar4) {
    uVar1 = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x9c) = 3;
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = 0;
    uVar3 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x5c) = 0;
    *(Vehicle **)(this + 0x18) = param_1;
    *(undefined4 *)(this + 0x10) = 8;
    *(undefined4 *)(this + 0x14) = 0x2000;
    *(undefined4 *)(this + 0x1c) = uVar1;
    *(undefined4 *)(this + 0x20) = uVar2;
    *(undefined4 *)(this + 0x24) = uVar3;
    *(undefined4 *)(this + 0x90) = uVar1;
    *(undefined4 *)(this + 0x94) = uVar2;
    *(undefined4 *)(this + 0x98) = uVar3;
    *(undefined4 *)(this + 0x28) = uVar1;
    *(undefined4 *)(this + 0x2c) = uVar2;
    *(undefined4 *)(this + 0x30) = uVar3;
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


