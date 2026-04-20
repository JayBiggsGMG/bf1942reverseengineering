// Original: scheduleRootTask
// Cleaned: scheduleRootTask
// Address: 0x0860D3A0


/* dice::bf::ai::Scheduler::scheduleRootTask(dice::bf::ai::Task*, double) */

undefined1 dice::bf::ai::Scheduler::scheduleRootTask(Task *param_1,double param_2)

{
  undefined1 uVar1;
  undefined4 in_stack_00000010;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)param_1;
  uVar1 = scheduleTask((Scheduler *)param_1,param_2._0_4_,
                       (double)CONCAT44(in_stack_00000010,param_2._4_4_),true);
  return uVar1;
}

