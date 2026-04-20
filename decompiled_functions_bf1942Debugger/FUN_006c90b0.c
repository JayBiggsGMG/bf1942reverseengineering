/*
 * Program: BF1942_r.exe
 * Function: FUN_006c90b0
 * Entry: 006c90b0
 * Naming: address-based
 */


undefined4 FUN_006c90b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  piVar2 = (int *)FUN_006c8ae6(&param_1,param_1);
  iVar1 = *piVar2;
  if (iVar1 == *(int *)(in_ECX + 0x38)) {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x30) = param_2;
    if (*(char *)(in_ECX + 0x40) != '\0') {
      FUN_006c76ca(iVar1 + 0xc,iVar1 + 0x28);
    }
    uVar3 = 1;
  }
  return uVar3;
}


