// Original: removeTaskRecursive
// Cleaned: removeTaskRecursive
// Address: 0x0860D4C0


/* dice::bf::ai::Scheduler::removeTaskRecursive(dice::bf::ai::Task*, dice::bf::ai::Task*, bool) */

undefined4 __thiscall
dice::bf::ai::Scheduler::removeTaskRecursive
          (Scheduler *this,Task *param_1,Task *param_2,bool param_3)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  Task *pTVar4;
  Task *pTVar5;
  char cVar6;
  
  pTVar4 = (Task *)0x0;
  pTVar5 = *(Task **)(param_1 + 0x1c);
  while( true ) {
    if (pTVar5 == (Task *)0x0) {
      return 0;
    }
    if ((pTVar5 == param_2) || (param_3)) break;
    cVar6 = removeTaskRecursive(this,pTVar5,param_2,false);
    if (cVar6 != '\0') {
      return 1;
    }
    pTVar4 = pTVar5;
    pTVar5 = *(Task **)(pTVar5 + 0x18);
  }
  removeTaskRecursive(this,pTVar5,param_2,true);
  iVar2 = *(int *)(param_2 + 0x14);
  if (iVar2 == 0) {
    if (pTVar4 == (Task *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
      uVar3 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 4) = uVar3;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(pTVar4 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)(pTVar4 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(pTVar4 + 8) = uVar3;
    }
  }
  else {
    if (pTVar4 == (Task *)0x0) {
      *(int *)(param_1 + 0x1c) = iVar2;
    }
    else {
      *(int *)(pTVar4 + 0x18) = iVar2;
    }
    dVar1 = *(double *)(param_2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(double *)(iVar2 + 4) = *(double *)(iVar2 + 0x20) + dVar1;
  }
  return 1;
}

