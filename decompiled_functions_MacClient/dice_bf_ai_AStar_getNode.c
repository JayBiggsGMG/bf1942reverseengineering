/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::getNode
 * Entry: 00649dbc
 * Naming: semantic
 */


/* dice::bf::ai::AStar::getNode(dice::bf::ai::SearchNode*, __bool8*, __bool8) */

ulonglong __thiscall
dice::bf::ai::AStar::getNode
          (AStar *this,ulonglong param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  ulonglong uVar1;
  
  uVar1 = isInHash(this,(SearchNode *)param_2_00,*(SearchNode ***)(this + 0x1c));
  if ((uVar1 & 0xffffffff) == 0) {
    uVar1 = isInHash(this,(SearchNode *)param_2_00,*(SearchNode ***)(this + 0x24));
    if ((uVar1 & 0xffffffff) == 0) {
      *param_2 = 0;
      *param_4 = 0;
    }
    else {
      *param_2 = 0;
      *param_4 = 1;
      param_2_00 = uVar1;
    }
  }
  else {
    *param_2 = 1;
    *param_4 = 0;
    param_2_00 = uVar1;
  }
  return param_2_00;
}


