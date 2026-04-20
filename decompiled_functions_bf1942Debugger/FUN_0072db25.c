/*
 * Program: BF1942_r.exe
 * Function: FUN_0072db25
 * Entry: 0072db25
 * Naming: address-based
 */


undefined4 FUN_0072db25(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*param_2 != 0) {
    piVar1 = (int *)FUN_0072daf3();
    if (piVar1 != (int *)0x0) {
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      (**(code **)(*piVar1 + 0x70))();
    }
    iVar2 = (**(code **)(*(int *)*param_2 + 0x18))();
    if (iVar2 == 0) {
      uVar3 = (**(code **)(*(int *)*param_2 + 0x30))(param_1);
      return uVar3;
    }
  }
  return 1;
}


