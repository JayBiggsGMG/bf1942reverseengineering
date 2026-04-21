/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int,unsigned_int>::pair<int,int>
 * Entry: 008d99cc
 * Naming: semantic
 */


/* std::pair<unsigned int, unsigned int>::pair<int, int>(std::pair<int, int> const&) */

void __thiscall
std::pair<unsigned_int,unsigned_int>::pair<int,int>
          (pair<unsigned_int,unsigned_int> *this,pair *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}


