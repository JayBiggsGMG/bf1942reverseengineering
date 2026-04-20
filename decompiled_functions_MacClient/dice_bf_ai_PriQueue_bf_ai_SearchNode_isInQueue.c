/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::isInQueue
 * Entry: 008d5af8
 * Naming: semantic
 */


/* dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::isInQueue(dice::bf::ai::SearchNode*) const */

ulonglong __thiscall
dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::isInQueue
          (PriQueue<dice::bf::ai::SearchNode> *this,SearchNode *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 != 0) && (uVar1 < *(uint *)(this + 4))) {
    return (ulonglong)(LZCOUNT((int)param_1 - *(int *)(*(int *)this + uVar1 * 4)) << 0x20) >> 0x25;
  }
  return 0;
}


