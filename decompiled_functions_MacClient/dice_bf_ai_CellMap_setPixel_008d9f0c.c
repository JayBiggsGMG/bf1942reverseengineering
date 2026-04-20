/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::setPixel
 * Entry: 008d9f0c
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::setPixel(int, int, unsigned int) */

void __thiscall dice::bf::ai::CellMap::setPixel(CellMap *this,int param_1,int param_2,uint param_3)

{
  int local_10 [4];
  
  local_10[1] = 0;
  local_10[0] = param_1;
  local_10[2] = param_2;
  (**(code **)(*(int *)this + 8))(this,local_10,param_3);
  return;
}


