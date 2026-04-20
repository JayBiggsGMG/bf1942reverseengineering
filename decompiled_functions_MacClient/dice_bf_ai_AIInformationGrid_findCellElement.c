/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::findCellElement
 * Entry: 0066fb5c
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::findCellElement(int, unsigned int) const */

void dice::bf::ai::AIInformationGrid::findCellElement(int param_1,uint param_2)

{
  int in_r5;
  int in_r6;
  
  *(undefined4 *)param_1 = *(undefined4 *)(*(int *)(param_2 + 0x24) + in_r5 * 0xc + 8);
  while( true ) {
    if (*(int *)param_1 == *(int *)(param_2 + 0x24) + in_r5 * 0xc + 4) {
      return;
    }
    if (in_r6 == *(int *)(*(int *)param_1 + 8)) break;
    *(undefined4 *)param_1 = *(undefined4 *)(*(int *)param_1 + 4);
  }
  return;
}


