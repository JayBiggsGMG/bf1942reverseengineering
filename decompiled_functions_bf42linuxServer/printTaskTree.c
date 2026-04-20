// Original: printTaskTree
// Cleaned: printTaskTree
// Address: 0x0860D5E0


/* dice::bf::ai::Scheduler::printTaskTree() */

void __thiscall dice::bf::ai::Scheduler::printTaskTree(Scheduler *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  printf("Task %s time %f\n",*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
         *(undefined4 *)(iVar1 + 8));
  printTaskTreeRecursive(this,*(Task **)this,1);
  return;
}

