/*
 * Program: BF1942_r.exe
 * Function: FUN_0087c25e
 * Entry: 0087c25e
 * Naming: address-based
 */


undefined4 FUN_0087c25e(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00921ea8();
  *param_1 = iVar1;
  iVar1 = FUN_00921ea8();
  *param_2 = iVar1;
  if ((((*param_1 < 0) || (*(int *)(in_ECX + 4) <= *param_1)) || (iVar1 < 0)) ||
     (*(int *)(in_ECX + 8) <= iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


