/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b5e0
 * Entry: 0057b5e0
 * Naming: address-based
 */


undefined4 FUN_0057b5e0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x78))(param_1,param_2);
    piVar1 = (int *)FUN_0057b55e(param_1,param_2);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 8))(0xc4e0);
      return uVar2;
    }
  }
  return 0;
}


