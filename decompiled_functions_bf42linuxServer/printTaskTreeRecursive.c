// Original: printTaskTreeRecursive
// Cleaned: printTaskTreeRecursive
// Address: 0x0860D620


/* dice::bf::ai::Scheduler::printTaskTreeRecursive(dice::bf::ai::Task*, int) */

void __thiscall
dice::bf::ai::Scheduler::printTaskTreeRecursive(Scheduler *this,Task *param_1,int param_2)

{
  Task *pTVar1;
  int iVar2;
  int iVar3;
  Task *pTVar4;
  char *__format;
  undefined4 uVar5;
  
  for (pTVar1 = *(Task **)(param_1 + 0x1c); pTVar1 != (Task *)0x0;
      pTVar1 = *(Task **)(pTVar1 + 0x18)) {
    if (pTVar1 != (Task *)0x0) {
      iVar2 = param_2 + 2;
      pTVar4 = pTVar1;
      do {
        iVar3 = param_2;
        if (0 < param_2) {
          do {
            iVar2 = printf("  ");
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        if (pTVar4 == pTVar1) {
          iVar3 = *(int *)(pTVar1 + 8);
          iVar2 = *(int *)(pTVar1 + 4);
          uVar5 = *(undefined4 *)(pTVar1 + 0xc);
          __format = "Task %s time %f\n";
        }
        else {
          uVar5 = *(undefined4 *)(pTVar4 + 0xc);
          __format = "Task %s\n";
          iVar3 = iVar2;
        }
        printf(__format,uVar5,iVar2,iVar3);
        iVar2 = printTaskTreeRecursive(this,pTVar4,param_2 + 2);
        pTVar4 = *(Task **)(pTVar4 + 0x14);
      } while (pTVar4 != (Task *)0x0);
    }
    putchar(10);
  }
  return;
}

