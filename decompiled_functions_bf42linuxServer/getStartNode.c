// Original: getStartNode
// Cleaned: getStartNode
// Address: 0x085FB8E0


/* dice::bf::ai::AStarLocalSearch::getStartNode(dice::bf::ai::SearchNode&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::getStartNode(AStarLocalSearch *this,SearchNode *param_1)

{
  undefined4 uVar1;
  MapPos *pMVar2;
  longdouble lVar3;
  
  pMVar2 = *(MapPos **)(this + 0x4c);
  if ((int)pMVar2 < 0) {
    pMVar2 = (MapPos *)getLevel(*(AStarLocalSearch **)(this + 0x18),(Vehicle *)(this + 0x1c),pMVar2)
    ;
    *(MapPos **)(this + 0x4c) = pMVar2;
  }
  *(MapPos **)(param_1 + 0xc) = pMVar2;
  lVar3 = (longdouble)
          (**(code **)(*ref2::geom::terrainBase + 0x44))
                    (ref2::geom::terrainBase,(float)*(int *)(this + 0x1c),
                     (float)*(int *)(this + 0x24));
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x1c);
  uVar1 = *(undefined4 *)(this + 0x24);
  *(float *)(param_1 + 4) = (float)lVar3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(float *)(this + 0x20) = (float)lVar3;
  return;
}

