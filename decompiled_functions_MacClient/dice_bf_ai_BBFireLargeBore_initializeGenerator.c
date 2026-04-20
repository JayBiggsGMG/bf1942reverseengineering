/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireLargeBore::initializeGenerator
 * Entry: 006cc6d0
 * Naming: semantic
 */


/* dice::bf::ai::BBFireLargeBore::initializeGenerator(dice::bf::ai::BotMain*, int, __bool8, __bool8,
   __bool8) */

void __thiscall
dice::bf::ai::BBFireLargeBore::initializeGenerator
          (BBFireLargeBore *this,int *param_1,undefined8 param_3,undefined1 param_4,
          undefined1 param_5,undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0xe0))(param_1);
  (**(code **)(*param_1 + 0x7c))(param_1,*(undefined4 *)(*(int *)(this + 8) + iVar2 * 4));
  piVar1 = *(int **)(this + 0xc);
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  if (iVar2 == 2) {
    iVar2 = (**(code **)(*param_1 + 0xe0))(param_1);
    BBPFire2d::init(*(BBPFire2d **)(this + 0xc),param_1,
                    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4),param_3,param_4,param_5,param_6)
    ;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xe0))(param_1);
    (**(code **)(*piVar1 + 0x18))
              (piVar1,param_1,*(undefined4 *)(*(int *)(this + 8) + iVar2 * 4),param_3,param_4,
               param_5);
  }
  return;
}


