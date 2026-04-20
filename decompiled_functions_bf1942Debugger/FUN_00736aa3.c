/*
 * Program: BF1942_r.exe
 * Function: FUN_00736aa3
 * Entry: 00736aa3
 * Naming: address-based
 */


void FUN_00736aa3(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(0);
  iVar2 = FUN_006cbce4(uVar1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(0);
  }
  return;
}


