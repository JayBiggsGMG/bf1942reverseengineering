/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b562
 * Entry: 0090b562
 * Naming: address-based
 */


undefined4 FUN_0090b562(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  uVar2 = (**(code **)(*param_2 + 0x44))(param_1,*(undefined4 *)(in_ECX + 0x10),iVar1);
  *(undefined4 *)(in_ECX + 8) = uVar2;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  return *(undefined4 *)(in_ECX + 8);
}


