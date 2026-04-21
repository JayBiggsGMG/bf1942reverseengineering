// Original: peekFirstTaskRecursive
// Cleaned: peekFirstTaskRecursive
// Address: 0x0860D410


/* dice::bf::ai::Scheduler::peekFirstTaskRecursive(dice::bf::ai::Task*, double&, bool, int) */

Task * __thiscall
dice::bf::ai::Scheduler::peekFirstTaskRecursive
          (Scheduler *this,Task *param_1,double *param_2,bool param_3,int param_4)

{
  Task *pTVar1;
  Task *pTVar2;
  Task *local_14;
  
  pTVar2 = *(Task **)(param_1 + 0x1c);
  if (pTVar2 == (Task *)0x0) {
    if (param_3) {
      param_1[0x28] = (Task)0x0;
    }
    if (((*param_2 <= *(double *)(param_1 + 4)) || (param_1[0x28] != (Task)0x0)) ||
       (*(int *)(param_1 + 0x2c) != param_4)) {
      param_1 = (Task *)0x0;
    }
    else {
      *param_2 = *(double *)(param_1 + 4);
    }
  }
  else {
    local_14 = (Task *)0x0;
    do {
      pTVar1 = (Task *)peekFirstTaskRecursive(this,pTVar2,param_2,param_3,param_4);
      if (pTVar1 != (Task *)0x0) {
        local_14 = pTVar1;
      }
      pTVar2 = *(Task **)(pTVar2 + 0x18);
      param_1 = local_14;
    } while (pTVar2 != (Task *)0x0);
  }
  return param_1;
}

