/*
 * Program: BF1942_r.exe
 * Function: FUN_0090303b
 * Entry: 0090303b
 * Naming: address-based
 */


undefined4 FUN_0090303b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if ((*(int **)(in_ECX + 0xc) != (int *)0x0) && (*(int **)(in_ECX + 8) != (int *)0x0)) {
    iVar1 = **(int **)(in_ECX + 8);
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1,param_2);
    uVar2 = FUN_00921ea8();
    (**(code **)(iVar1 + 0x48))(unaff_retaddr,uVar2);
  }
  return 1;
}


