/*
 * Program: BF1942_r.exe
 * Function: FUN_00736a26
 * Entry: 00736a26
 * Naming: address-based
 */


bool FUN_00736a26(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x18))();
  if ((uVar1 & 1) == 0) {
    return true;
  }
  iVar2 = FUN_007369e6();
  iVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x20))(iVar2);
  return iVar3 != 0 || iVar2 != 0;
}


