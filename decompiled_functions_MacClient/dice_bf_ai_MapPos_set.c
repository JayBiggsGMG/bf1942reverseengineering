/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::set
 * Entry: 008d6df8
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::set(int, int, int) */

void __thiscall dice::bf::ai::MapPos::set(MapPos *this,int param_1,int param_2,int param_3)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  return;
}


