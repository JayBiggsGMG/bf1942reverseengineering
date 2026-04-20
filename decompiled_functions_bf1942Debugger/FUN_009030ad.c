/*
 * Program: BF1942_r.exe
 * Function: FUN_009030ad
 * Entry: 009030ad
 * Naming: address-based
 */


undefined4 FUN_009030ad(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if ((*(int **)(in_ECX + 0xc) == (int *)0x0) || (*(int **)(in_ECX + 8) == (int *)0x0)) {
    uVar2 = 1;
  }
  else {
    iVar1 = **(int **)(in_ECX + 8);
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1,param_2);
    uVar2 = FUN_00921ea8();
    uVar2 = (**(code **)(iVar1 + 0x40))(unaff_retaddr,uVar2);
  }
  return uVar2;
}


