/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire3d::init
 * Entry: 00688060
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire3d::init(dice::bf::ai::Bot*, unsigned int, int, __bool8, __bool8) */

void __thiscall
dice::bf::ai::BBPFire3d::init
          (BBPFire3d *this,int *param_1,undefined4 param_2,undefined4 param_3,BBPFire3d param_5,
          BBPFire3d param_6)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = param_2;
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4) = param_3;
  this[0x14] = param_5;
  this[0x15] = param_6;
  return;
}


