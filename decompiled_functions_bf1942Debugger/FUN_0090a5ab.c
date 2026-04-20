/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a5ab
 * Entry: 0090a5ab
 * Naming: address-based
 */


void FUN_0090a5ab(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  if (*in_ECX == 0) {
    puVar2 = (undefined4 *)thunk_FUN_00494e6c(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    *in_ECX = (int)puVar2;
  }
  if (in_ECX[1] == 0) {
    piVar1 = (int *)*in_ECX;
    in_ECX[1] = (int)piVar1;
    in_ECX[2] = (int)piVar1;
    *in_ECX = *piVar1;
    puVar2 = (undefined4 *)in_ECX[2];
  }
  else {
    *(int *)in_ECX[2] = *in_ECX;
    *in_ECX = *(int *)*in_ECX;
    puVar2 = *(undefined4 **)in_ECX[2];
    in_ECX[2] = (int)puVar2;
  }
  *puVar2 = 0;
  puVar2 = (undefined4 *)in_ECX[2];
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


