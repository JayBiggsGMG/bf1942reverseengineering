/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::MapPos
 * Entry: 008e895c
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::MapPos(int, int, int) */

void __thiscall dice::bf::ai::MapPos::MapPos(MapPos *this,int param_1,int param_2,int param_3)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  return;
}


