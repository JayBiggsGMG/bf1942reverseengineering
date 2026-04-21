// Original: setHeightOfExtPos
// Cleaned: setHeightOfExtPos
// Address: 0x085FB0D0


/* dice::bf::ai::AStarLocalSearch::setHeightOfExtPos(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos&,
   bool) */

void dice::bf::ai::AStarLocalSearch::setHeightOfExtPos
               (Vehicle *param_1,MapPos *param_2,bool param_3)

{
  float fVar1;
  longdouble lVar2;
  
  fVar1 = MapPos::mInvScaleY;
  lVar2 = (longdouble)
          (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x2c) + 0x44))
                    (*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2c),
                     (float)*(int *)param_2 * MapPos::mScaleX,
                     (float)*(int *)(param_2 + 8) * MapPos::mScaleZ);
  *(int *)(param_2 + 4) = (int)ROUND(lVar2 * (longdouble)fVar1);
  return;
}

