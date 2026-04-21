/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Scheduler::scheduleTask
 * Entry: 00652fbc
 * Naming: semantic
 */


/* dice::bf::ai::Scheduler::scheduleTask(dice::bf::ai::Task*, double, __bool8) */

undefined8
dice::bf::ai::Scheduler::scheduleTask
          (double param_2,Scheduler *param_1,int param_3,undefined8 param_4,undefined8 param_5,
          char param_6)

{
  undefined8 uVar1;
  
  if (param_2 == -1.0) {
    *(double *)(param_3 + 0x20) = 0.0;
    *(undefined1 *)(param_3 + 0x28) = 1;
  }
  else {
    *(double *)(param_3 + 0x20) = param_2;
    *(undefined1 *)(param_3 + 0x28) = 0;
  }
  *(Scheduler **)(param_3 + 0x10) = param_1;
  uVar1 = 0;
  *(undefined1 *)(param_3 + 0x29) = 0;
  if ((param_6 != '\0') || (*(int *)(param_1 + 0x18) == 0)) {
    uVar1 = 1;
  }
  insertTask(param_1,param_3,uVar1);
  *(int *)(param_1 + 0x18) = param_3;
  return 1;
}


