/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire3d::initializeGenerator
 * Entry: 006c690c
 * Naming: semantic
 */


/* dice::bf::ai::BBFire3d::initializeGenerator(dice::bf::ai::BotMain*, int, __bool8, __bool8) */

void __thiscall
dice::bf::ai::BBFire3d::initializeGenerator
          (BBFire3d *this,int *param_1,undefined8 param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  (**(code **)(*param_1 + 0x7c))(param_1,*(undefined4 *)(*(int *)(this + 8) + iVar1 * 4));
  iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  (**(code **)(**(int **)(this + 0xc) + 0x18))
            (*(int **)(this + 0xc),param_1,*(undefined4 *)(*(int *)(this + 8) + iVar1 * 4),param_3,
             param_4,param_5);
  return;
}


