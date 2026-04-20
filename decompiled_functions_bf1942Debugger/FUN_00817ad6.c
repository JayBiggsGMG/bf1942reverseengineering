/*
 * Program: BF1942_r.exe
 * Function: FUN_00817ad6
 * Entry: 00817ad6
 * Naming: address-based
 */


undefined4 FUN_00817ad6(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)FUN_008178b0(&param_1,param_1);
  if (*piVar1 == *(int *)(in_ECX + 8)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x28);
  }
  return uVar2;
}


