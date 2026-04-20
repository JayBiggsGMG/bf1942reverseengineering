/*
 * Program: BF1942_r.exe
 * Function: FUN_005b1106
 * Entry: 005b1106
 * Naming: address-based
 */


void FUN_005b1106(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = in_ECX[0x13];
  if ((*(int *)(iVar4 + 0x394) != 0) && (*(int *)(iVar4 + 0x39c) != 1)) {
    if ((*(char *)(iVar4 + 0x545) != '\0') && (iVar1 = FUN_005b0822(), 0 < **(int **)(iVar1 + 4))) {
      return;
    }
    puVar2 = (undefined4 *)thunk_FUN_005b0c0e();
    *puVar2 = *(undefined4 *)(iVar4 + 0x3a8);
    if (((int *)in_ECX[0x44] != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0xc))(1);
    }
    if ((0.0 < *(float *)(iVar4 + 0x2cc)) && (iVar4 = (**(code **)(*in_ECX + 0x78))(), iVar4 != 0))
    {
      piVar3 = (int *)(**(code **)(*in_ECX + 0x78))();
      (**(code **)(*piVar3 + 0x28))(0,1);
    }
    if (0.0 < (float)in_ECX[0x7d]) {
      FUN_005b04f2(0);
    }
  }
  return;
}


