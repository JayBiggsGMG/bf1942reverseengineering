/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::search
 * Entry: 00649e68
 * Naming: semantic
 */


/* dice::bf::ai::AStar::search(dice::bf::ai::AStarType*) */

void __thiscall dice::bf::ai::AStar::search(AStar *this,AStarType *param_1)

{
  undefined1 auStack_10 [16];
  
  performSearch(this,param_1,0,auStack_10,&DAT_00942728);
  return;
}


