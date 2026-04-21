// Original: findCellElement
// Cleaned: findCellElement
// Address: 0x085D8680


/* dice::bf::ai::AIInformationGrid::findCellElement(int, unsigned int) const */

int dice::bf::ai::AIInformationGrid::findCellElement(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  iVar1 = in_stack_0000000c * 4;
  iVar2 = **(int **)(*(int *)(param_2 + 0x24) + iVar1);
  *(int *)param_1 = iVar2;
  if (iVar2 != *(int *)(*(int *)(param_2 + 0x24) + iVar1)) {
    do {
      if ((*(int **)param_1)[2] == in_stack_00000010) {
        return param_1;
      }
      iVar2 = **(int **)param_1;
      *(int *)param_1 = iVar2;
    } while (iVar2 != *(int *)(*(int *)(param_2 + 0x24) + iVar1));
  }
  return param_1;
}

