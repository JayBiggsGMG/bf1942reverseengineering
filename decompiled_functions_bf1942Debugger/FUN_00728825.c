/*
 * Program: BF1942_r.exe
 * Function: FUN_00728825
 * Entry: 00728825
 * Naming: address-based
 */


int FUN_00728825(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x10))(piVar1,in_ECX + 0xc);
    iVar2 = *(int *)(in_ECX + 0x44);
    iVar3 = thunk_FUN_0049149d();
    if (iVar2 <= iVar3) {
      return iVar2;
    }
  }
  return iVar3;
}


