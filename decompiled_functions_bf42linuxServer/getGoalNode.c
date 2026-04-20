// Original: getGoalNode
// Cleaned: getGoalNode
// Address: 0x085FB960


/* dice::bf::ai::AStarLocalSearch::getGoalNode(dice::bf::ai::SearchNode&) */

void __regparm2 dice::bf::ai::AStarLocalSearch::getGoalNode(SearchNode *param_1)

{
  undefined4 uVar1;
  int iVar2;
  MapPos *in_EDX;
  uint uVar3;
  longdouble lVar4;
  int in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  iVar2 = *(int *)(in_stack_00000004 + 0x50);
  if (iVar2 < 0) {
    iVar2 = getLevel(*(AStarLocalSearch **)(in_stack_00000004 + 0x18),
                     (Vehicle *)(in_stack_00000004 + 0x28),in_EDX);
    *(int *)(in_stack_00000004 + 0x50) = iVar2;
    if (iVar2 == -1) {
      *(undefined4 *)(in_stack_00000004 + 0x50) =
           *(undefined4 *)(*(int *)(in_stack_00000004 + 0x18) + 0xc4a4);
    }
    iVar2 = *(int *)(in_stack_00000004 + 0x50);
    uVar3 = -1 << ((byte)iVar2 & 0x1f);
    *(uint *)(in_stack_00000004 + 0x40) = *(uint *)(in_stack_00000004 + 0x28) & uVar3;
    *(undefined4 *)(in_stack_00000004 + 0x44) = 0;
    *(uint *)(in_stack_00000004 + 0x48) = uVar3 & *(uint *)(in_stack_00000004 + 0x30);
  }
  in_stack_00000008[3] = iVar2;
  lVar4 = (longdouble)
          (**(code **)(*ref2::geom::terrainBase + 0x44))
                    (ref2::geom::terrainBase,(float)*(int *)(in_stack_00000004 + 0x28),
                     (float)*(int *)(in_stack_00000004 + 0x30));
  *in_stack_00000008 = *(undefined4 *)(in_stack_00000004 + 0x28);
  uVar1 = *(undefined4 *)(in_stack_00000004 + 0x30);
  in_stack_00000008[1] = (float)lVar4;
  in_stack_00000008[2] = uVar1;
  *(float *)(in_stack_00000004 + 0x2c) = (float)lVar4;
  return;
}

