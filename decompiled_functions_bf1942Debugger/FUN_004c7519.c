/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7519
 * Entry: 004c7519
 * Naming: address-based
 */


int * FUN_004c7519(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int in_EDX;
  int iVar4;
  
  piVar1 = malloc(0x14);
  pvVar2 = malloc(in_EDX << 2);
  iVar4 = 0;
  *piVar1 = (int)pvVar2;
  if (0 < in_EDX) {
    do {
      uVar3 = FUN_004d0b85(param_4);
      *(undefined4 *)(*piVar1 + iVar4 * 4) = uVar3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_EDX);
  }
  piVar1[2] = param_4;
  piVar1[4] = param_3;
  piVar1[3] = param_2;
  piVar1[1] = in_EDX;
  return piVar1;
}


