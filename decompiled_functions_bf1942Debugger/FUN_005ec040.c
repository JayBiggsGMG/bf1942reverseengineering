/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec040
 * Entry: 005ec040
 * Naming: address-based
 */


int * FUN_005ec040(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *local_8;
  
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005ebd25(in_ECX);
  }
  local_8 = piVar2;
  FUN_005ebac9(*(undefined4 *)(in_ECX + 0xc),&local_8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return piVar2;
}


