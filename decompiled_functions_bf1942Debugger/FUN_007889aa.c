/*
 * Program: BF1942_r.exe
 * Function: FUN_007889aa
 * Entry: 007889aa
 * Naming: address-based
 */


void FUN_007889aa(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x10)) {
      *param_1 = (int)*(undefined4 **)(in_ECX + 0x10);
      return;
    }
    if (*(int *)puVar1[2] == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_1 = (int)puVar1;
  return;
}


