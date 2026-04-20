// Original: newPositionsAndCosts
// Cleaned: newPositionsAndCosts
// Address: 0x085FE2F0


/* dice::bf::ai::AStarStrategicSearch::newPositionsAndCosts(dice::bf::ai::SearchNode const&,
   dice::bf::ai::SearchNode**, float*) const */

int __thiscall
dice::bf::ai::AStarStrategicSearch::newPositionsAndCosts
          (AStarStrategicSearch *this,SearchNode *param_1,SearchNode **param_2,float *param_3)

{
  SearchNode **ppSVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar5 = 0;
  do {
    iVar4 = newPositionAndCost(this,(MapPos *)param_1,iVar5,(MapPos *)param_2[iVar6],
                               (int *)((MapPos *)param_2[iVar6] + 0x10));
    fVar2 = (float)iVar4;
    param_3[iVar6] = fVar2;
    fVar3 = (float)*(int *)(this + 8);
    if ((byte)(fVar2 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) != 0x40) {
      ppSVar1 = param_2 + iVar6;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(*ppSVar1 + 0xc) = *(undefined4 *)(*ppSVar1 + 4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  return iVar6;
}

