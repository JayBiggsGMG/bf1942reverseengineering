/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire2dDriver::init
 * Entry: 00685034
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire2dDriver::init(dice::bf::ai::Bot*, unsigned int, int, __bool8, __bool8,
   __bool8) */

void __thiscall
dice::bf::ai::BBPFire2dDriver::init
          (BBPFire2dDriver *this,int *param_1,undefined4 param_2,undefined4 param_3,
          BBPFire2dDriver param_5,BBPFire2dDriver param_6,undefined1 param_7)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = param_2;
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 0x1c) + iVar1) = param_7;
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4) = param_3;
  this[0x14] = param_5;
  this[0x15] = param_6;
  return;
}


