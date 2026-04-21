/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperFinished::execute
 * Entry: 006f5b9c
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperFinished::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPWrapperFinished::execute
          (BAPWrapperFinished *this,undefined8 param_2,undefined8 param_3,
          BAPWrapperFinished *param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 != 0) {
    piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2);
    (**(code **)(*piVar2 + 8))(piVar2,iVar1,param_2,param_3,param_4);
  }
  *param_4 = this[0x18];
  return 1;
}


