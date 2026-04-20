/*
 * Program: Battlefield 1942
 * Function: FUN_007a71a4
 * Entry: 007a71a4
 * Naming: address-based
 */


int * FUN_007a71a4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*param_1 != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 0x45c);
    } while (iVar2 != 0);
    param_1 = (int *)(iVar1 + 0x45c);
  }
  *(undefined4 *)(param_2 + 0x45c) = 0;
  *param_1 = param_2;
  return param_1;
}


