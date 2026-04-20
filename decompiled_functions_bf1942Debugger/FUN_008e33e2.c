/*
 * Program: BF1942_r.exe
 * Function: FUN_008e33e2
 * Entry: 008e33e2
 * Naming: address-based
 */


int FUN_008e33e2(int param_1,double *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    if ((char)param_3 != '\0') {
      *(undefined1 *)(param_1 + 0x30) = 0;
    }
    if (((*param_2 <= *(double *)(param_1 + 8)) || (*(char *)(param_1 + 0x30) != '\0')) ||
       (*(int *)(param_1 + 0x34) != param_4)) {
      param_1 = 0;
    }
    else {
      *param_2 = *(double *)(param_1 + 8);
    }
  }
  else {
    param_1 = 0;
    do {
      iVar1 = FUN_008e33e2(iVar2,param_2,param_3,param_4);
      if (iVar1 != 0) {
        param_1 = iVar1;
      }
      iVar2 = *(int *)(iVar2 + 0x1c);
    } while (iVar2 != 0);
  }
  return param_1;
}


