/*
 * Program: BF1942_r.exe
 * Function: FUN_009684ab
 * Entry: 009684ab
 * Naming: address-based
 */


undefined4 FUN_009684ab(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  
  uVar2 = *(undefined4 *)(*in_ECX + -4 + in_ECX[1] * 4);
  for (iVar3 = in_ECX[1] + -2; -1 < iVar3; iVar3 = iVar3 + -1) {
    puVar1 = (undefined4 *)(*in_ECX + iVar3 * 4);
    puVar1[1] = *puVar1;
  }
  *(undefined4 *)*in_ECX = param_1;
  return uVar2;
}


