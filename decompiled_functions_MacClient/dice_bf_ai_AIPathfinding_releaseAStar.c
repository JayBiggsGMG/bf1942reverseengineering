/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::releaseAStar
 * Entry: 0072d4f8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::releaseAStar(int&) */

void __thiscall dice::bf::ai::AIPathfinding::releaseAStar(AIPathfinding *this,int *param_1)

{
  AStar *this_00;
  undefined4 *puVar1;
  int local_20;
  undefined1 auStack_1c [4];
  AIPathfinding *local_18 [6];
  
  puVar1 = (undefined4 *)(*(int *)(this + 0x44) + *param_1 * 8);
  if ((uint)*param_1 < *(uint *)(this + 0x34)) {
    AStar::restore((AStar *)*puVar1);
    local_20 = *param_1;
    local_18[0] = this + 0x3c;
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
              (auStack_1c,(longlong)(int)this + 0x38,local_18,&local_20);
  }
  else {
    this_00 = (AStar *)*puVar1;
    if (this_00 != (AStar *)0x0) {
      AStar::~AStar(this_00);
      operator_delete(this_00);
    }
    *puVar1 = 0;
  }
  *(undefined1 *)(puVar1 + 1) = 0;
  *param_1 = -1;
  return;
}


