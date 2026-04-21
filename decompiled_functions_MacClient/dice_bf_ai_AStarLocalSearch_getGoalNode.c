/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::getGoalNode
 * Entry: 0064c41c
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::getGoalNode(dice::bf::ai::SearchNode&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::getGoalNode(AStarLocalSearch *this,SearchNode *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  if (*(int *)(this + 0x50) < 0) {
    iVar2 = getLevel(*(Vehicle **)(this + 0x18),(MapPos *)(this + 0x28));
    *(int *)(this + 0x50) = iVar2;
    if (iVar2 == -1) {
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(&DAT_0000c4a4 + *(int *)(this + 0x18));
    }
    uVar3 = ~((1 << (*(uint *)(this + 0x50) & 0x3f)) - 1U);
    *(uint *)(this + 0x40) = uVar3 & *(uint *)(this + 0x28);
    *(undefined4 *)(this + 0x44) = 0;
    *(uint *)(this + 0x48) = uVar3 & *(uint *)(this + 0x30);
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x50);
  dVar4 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                            ((double)(float)((double)CONCAT44(0x43300000,
                                                              *(uint *)(this + 0x28) ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              *(uint *)(this + 0x30) ^ 0x80000000) -
                                            4503601774854144.0));
  uVar1 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x28);
  *(float *)(param_1 + 4) = (float)dVar4;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(float *)(this + 0x2c) = (float)dVar4;
  return;
}


