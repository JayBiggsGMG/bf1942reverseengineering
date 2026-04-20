/*
 * Program: BF1942_r.exe
 * Function: FUN_00571477
 * Entry: 00571477
 * Naming: address-based
 */


void FUN_00571477(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2f8) != 0) {
    iVar1 = thunk_FUN_004204e0();
    (**(code **)(**(int **)(in_ECX + 0x2f8) + 0x3c))(*(undefined4 *)(iVar1 + 0xa4),0xffffffff);
    *(undefined4 *)(in_ECX + 0x2f8) = 0;
    *(undefined1 *)(in_ECX + 0x14c) = 0;
    FUN_0056e39a(0);
    if (*(int *)(in_ECX + 0x2c8) != -1) {
      piVar2 = (int *)(**(code **)(*(int *)(in_ECX + -4) + 0x14))(*(int *)(in_ECX + 0x2c8));
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc49c);
        (**(code **)(*piVar2 + 0x28))();
      }
    }
  }
  return;
}


