// Function: FUN_00480af0
// Address: 00480af0


void __fastcall FUN_00480af0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      if ((code *)param_1[4] != (code *)0x0) {
        (*(code *)param_1[4])(param_1[2] * iVar1 + param_1[5]);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  free((void *)param_1[5]);
  free(param_1);
  return;
}


