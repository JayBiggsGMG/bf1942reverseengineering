/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::setX
 * Entry: 008eadc0
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::setX(int) */

void __thiscall dice::bf::ai::MapPos::setX(MapPos *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = clipX(param_1);
  *(undefined4 *)this = uVar1;
  return;
}


