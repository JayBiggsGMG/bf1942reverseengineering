/*
 * Program: Battlefield 1942
 * Function: FUN_0026f164
 * Entry: 0026f164
 * Naming: address-based
 */


int FUN_0026f164(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x20);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
    param_1[2] = param_1[2] + -1;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return iVar1;
}


