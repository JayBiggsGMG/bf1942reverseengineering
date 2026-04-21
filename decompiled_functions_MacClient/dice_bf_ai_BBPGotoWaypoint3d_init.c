/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint3d::init
 * Entry: 006a1e08
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint3d::init(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPGotoWaypoint3d::init(BBPGotoWaypoint3d *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  return;
}


