/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam3d::init
 * Entry: 006ac598
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam3d::init(unsigned int, dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPRoam3d::init(BBPRoam3d *this,uint param_1,Bot *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
  *(uint *)(*(int *)(this + 0x10) + iVar1 * 4) = param_1;
  iVar1 = (**(code **)(*(int *)param_2 + 0xe0))();
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  return;
}


