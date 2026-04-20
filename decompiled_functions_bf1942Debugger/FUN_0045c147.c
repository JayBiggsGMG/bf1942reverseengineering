/*
 * Program: BF1942_r.exe
 * Function: FUN_0045c147
 * Entry: 0045c147
 * Naming: address-based
 */


undefined4 FUN_0045c147(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00433102();
    (**(code **)(*piVar1 + 0xd4))();
  }
  return 0;
}


