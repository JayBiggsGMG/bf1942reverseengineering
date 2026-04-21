/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setSmoothingLevel
 * Entry: 00729bd0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setSmoothingLevel(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::setSmoothingLevel(AIPathfinding *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x44))();
  if (param_2 < uVar1) {
    param_2 = (**(code **)(*(int *)this + 0x44))(this,param_1);
  }
  uVar1 = (**(code **)(*(int *)this + 0x48))(this,param_1);
  if (uVar1 < param_2) {
    param_2 = (**(code **)(*(int *)this + 0x48))(this,param_1);
  }
  *(uint *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x10) = param_2;
  return;
}


