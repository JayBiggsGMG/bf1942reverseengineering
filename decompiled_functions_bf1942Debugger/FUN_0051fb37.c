/*
 * Program: BF1942_r.exe
 * Function: FUN_0051fb37
 * Entry: 0051fb37
 * Naming: address-based
 */


void FUN_0051fb37(int *param_1,undefined4 param_2)

{
  if ((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0x187) != '\0')) {
    *(char *)((int)param_1 + 0x187) = '\0';
    (**(code **)(*param_1 + 0x38))();
    FUN_005213e8(param_2);
  }
  return;
}


