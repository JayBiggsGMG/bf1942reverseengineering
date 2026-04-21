/*
 * Program: Battlefield 1942
 * Function: _SBServerListSort
 * Entry: 00273120
 * Naming: semantic
 */


void _SBServerListSort(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  
  if (param_4 == 2) {
    puVar1 = &LAB_00272fe8;
    goto LAB_00273194;
  }
  if (param_4 < 2) {
    if (param_4 == 0) {
      puVar1 = &LAB_00272e94;
      goto LAB_00273194;
    }
    if (-1 < param_4) {
      puVar1 = &LAB_00272f24;
      goto LAB_00273194;
    }
  }
  else if (param_4 < 4) {
    puVar1 = &LAB_00273084;
    goto LAB_00273194;
  }
  puVar1 = &LAB_00273084;
LAB_00273194:
  *(undefined4 *)(param_1 + 0x488) = param_3;
  *(undefined4 *)(param_1 + 0x48c) = param_2;
  DAT_009bb868 = param_1;
  _ArraySort(*(undefined4 *)(param_1 + 4),puVar1);
  return;
}


