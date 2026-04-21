/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Scheduler::removeTaskRecursive
 * Entry: 00653098
 * Naming: semantic
 */


/* dice::bf::ai::Scheduler::removeTaskRecursive(dice::bf::ai::Task*, dice::bf::ai::Task*, __bool8)
    */

undefined8 __thiscall
dice::bf::ai::Scheduler::removeTaskRecursive
          (undefined8 param_1_00,int param_1,int param_2,char param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar4 = 0;
  while( true ) {
    iVar2 = iVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if ((iVar2 == param_2) || (param_4 != '\0')) break;
    cVar3 = removeTaskRecursive(param_1_00,iVar2,param_2,0);
    if (cVar3 != '\0') {
      return 1;
    }
    iVar1 = *(int *)(iVar2 + 0x18);
    iVar4 = iVar2;
  }
  removeTaskRecursive(param_1_00,iVar2,param_2,1);
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 == 0) {
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    }
    else {
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(iVar4 + 4) = *(undefined8 *)(param_2 + 4);
    }
  }
  else {
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x1c) = iVar1;
    }
    else {
      *(int *)(iVar4 + 0x18) = iVar1;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(double *)(*(int *)(param_2 + 0x14) + 4) =
         *(double *)(param_2 + 4) + *(double *)(*(int *)(param_2 + 0x14) + 0x20);
  }
  return 1;
}


