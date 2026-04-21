// Original: releaseAStar
// Cleaned: releaseAStar
// Address: 0x08485120


/* dice::bf::ai::AIPathfinding::releaseAStar(int&) */

void __thiscall dice::bf::ai::AIPathfinding::releaseAStar(AIPathfinding *this,int *param_1)

{
  AStar *this_00;
  int *piVar1;
  undefined4 *puVar2;
  uint local_160 [5];
  int local_14c;
  
  puVar2 = (undefined4 *)(*param_1 * 8 + *(int *)(this + 0x3c));
  if ((uint)*param_1 < *(uint *)(this + 0x34)) {
    AStar::restore((AStar *)*puVar2);
    local_160[0] = *param_1;
    local_14c = *(int *)(this + 0x38);
    piVar1 = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                              ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x38),
                               local_160);
    *piVar1 = local_14c;
    piVar1[1] = *(int *)(local_14c + 4);
    **(int **)(local_14c + 4) = (int)piVar1;
    *(int **)(local_14c + 4) = piVar1;
  }
  else {
    this_00 = (AStar *)*puVar2;
    if (this_00 != (AStar *)0x0) {
      AStar::~AStar(this_00);
      operator_delete(this_00);
    }
    *puVar2 = 0;
  }
  *(undefined1 *)(puVar2 + 1) = 0;
  *param_1 = -1;
  return;
}

