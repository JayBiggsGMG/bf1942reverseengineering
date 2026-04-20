// Original: scheduleTask
// Cleaned: scheduleTask
// Address: 0x08612220


/* dice::bf::ai::Task::scheduleTask(dice::bf::ai::Task*, double, bool) */

undefined1 dice::bf::ai::Task::scheduleTask(Task *param_1,double param_2,bool param_3)

{
  undefined1 uVar1;
  undefined3 in_stack_00000011;
  bool in_stack_00000014;
  
  uVar1 = Scheduler::scheduleTask
                    (*(Scheduler **)(param_1 + 0x10),param_2._0_4_,
                     (double)CONCAT44(_param_3,param_2._4_4_),in_stack_00000014);
  return uVar1;
}

