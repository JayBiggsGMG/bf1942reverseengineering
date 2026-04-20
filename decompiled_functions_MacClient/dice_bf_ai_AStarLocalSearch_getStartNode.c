/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::getStartNode
 * Entry: 0064c33c
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::getStartNode(dice::bf::ai::SearchNode&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::getStartNode(AStarLocalSearch *this,SearchNode *param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  if (*(int *)(this + 0x4c) < 0) {
    uVar1 = getLevel(*(Vehicle **)(this + 0x18),(MapPos *)(this + 0x1c));
    *(undefined4 *)(this + 0x4c) = uVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x4c);
  dVar2 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                            ((double)(float)((double)CONCAT44(0x43300000,
                                                              *(uint *)(this + 0x1c) ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              *(uint *)(this + 0x24) ^ 0x80000000) -
                                            4503601774854144.0));
  uVar1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x1c);
  *(float *)(param_1 + 4) = (float)dVar2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(float *)(this + 0x20) = (float)dVar2;
  return;
}


