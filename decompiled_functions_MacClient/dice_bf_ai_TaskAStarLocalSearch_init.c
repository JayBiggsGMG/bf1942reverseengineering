/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskAStarLocalSearch::init
 * Entry: 006532b4
 * Naming: semantic
 */


/* dice::bf::ai::TaskAStarLocalSearch::init(dice::bf::ai::AStarType*, dice::bf::ai::MapPos*, int,
   int*, int*) */

void __thiscall
dice::bf::ai::TaskAStarLocalSearch::init
          (TaskAStarLocalSearch *this,AStarType *param_1,MapPos *param_2,int param_3,int *param_4,
          int *param_5)

{
  *(char **)(this + 0xc) = "TaskAStarLocalSearch";
  *(AStarType **)(this + 0x34) = param_1;
  *(MapPos **)(this + 0x3c) = param_2;
  *(int *)(this + 0x44) = param_3;
  *(int **)(this + 0x38) = param_4;
  this[0x30] = (TaskAStarLocalSearch)0x0;
  *(int **)(this + 0x40) = param_5;
  *(undefined4 *)(this + 0x2c) = 2;
  return;
}


