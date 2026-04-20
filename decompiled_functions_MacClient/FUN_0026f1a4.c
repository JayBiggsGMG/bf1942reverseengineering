/*
 * Program: Battlefield 1942
 * Function: FUN_0026f1a4
 * Entry: 0026f1a4
 * Naming: address-based
 */


undefined8 FUN_0026f1a4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = 0;
  while( true ) {
    iVar1 = iVar2;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    iVar2 = *(int *)(iVar1 + 0x20);
    iVar3 = iVar1;
  }
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
  }
  if (*param_1 == iVar1) {
    *param_1 = *(int *)(iVar1 + 0x20);
  }
  if (param_1[1] == iVar1) {
    param_1[1] = iVar3;
  }
  param_1[2] = param_1[2] + -1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  return 1;
}


