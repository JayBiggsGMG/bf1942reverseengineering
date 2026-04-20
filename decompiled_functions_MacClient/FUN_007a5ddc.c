/*
 * Program: Battlefield 1942
 * Function: FUN_007a5ddc
 * Entry: 007a5ddc
 * Naming: address-based
 */


undefined8 FUN_007a5ddc(int param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  _memset(&local_20,0,8);
  iVar2 = FUN_007aaf30(param_1);
  if ((iVar2 != 0) && (piVar1 = *(int **)(param_1 + 4), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_2,local_20,local_1c,0);
    if (iVar2 == -0x1ffffd19) {
      return 0;
    }
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}


