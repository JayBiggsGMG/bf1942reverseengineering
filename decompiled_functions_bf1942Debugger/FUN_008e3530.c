/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3530
 * Entry: 008e3530
 * Naming: address-based
 */


void FUN_008e3530(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = *(int *)(param_1 + 0x20); iVar2 = iVar1, iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c))
  {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      if (0 < param_2) {
        param_1 = param_2;
        do {
          printf("  ");
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      if (iVar2 == iVar1) {
        printf("Task %s time %f\n",*(undefined4 *)(iVar2 + 0x10),*(undefined8 *)(iVar2 + 8));
      }
      else {
        printf("Task %s\n");
      }
      FUN_008e3530(iVar2,param_2 + 2);
    }
    printf("\n");
  }
  return;
}


