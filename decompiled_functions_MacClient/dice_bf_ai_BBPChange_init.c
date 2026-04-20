/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChange::init
 * Entry: 0067b1b8
 * Naming: semantic
 */


/* dice::bf::ai::BBPChange::init(unsigned int, __bool8, dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::BBPChange::init(BBPChange *this,undefined4 param_1,undefined1 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_4 + 0xe0))(param_4);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  iVar1 = (**(code **)(*param_4 + 0xe0))(param_4);
  *(undefined1 *)(*(int *)(this + 0x10) + iVar1) = param_3;
  iVar1 = (**(code **)(*param_4 + 0xe0))(param_4);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = param_1;
  return;
}


