/*
 * Program: BF1942_r.exe
 * Function: FUN_00831074
 * Entry: 00831074
 * Naming: address-based
 */


uint FUN_00831074(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  
  uVar2 = in_ECX + param_2 * 0xc;
  if (*param_1 == *(int *)(uVar2 + 0xc)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    piVar3 = (int *)FUN_0061918c(&param_2,*param_1);
    iVar1 = *piVar3;
    *param_1 = iVar1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}


