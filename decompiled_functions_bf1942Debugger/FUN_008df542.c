/*
 * Program: BF1942_r.exe
 * Function: FUN_008df542
 * Entry: 008df542
 * Naming: address-based
 */


int * FUN_008df542(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined4 *puVar4;
  
  if (*in_ECX <= param_1) {
    return in_ECX + 4;
  }
  iVar1 = in_ECX[1];
  iVar2 = FUN_00831b53();
  if (in_ECX[2] < iVar1) {
    if (iVar2 < iVar1) goto LAB_008df56c;
LAB_008df579:
    puVar4 = (undefined4 *)(in_ECX[3] + iVar2 * 0xc);
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    piVar3 = (int *)(in_ECX[3] + iVar2 * 0xc);
  }
  else {
    if (iVar1 <= iVar2) {
LAB_008df56c:
      if (iVar2 < in_ECX[2]) goto LAB_008df579;
    }
    piVar3 = in_ECX + 4;
  }
  return piVar3;
}


