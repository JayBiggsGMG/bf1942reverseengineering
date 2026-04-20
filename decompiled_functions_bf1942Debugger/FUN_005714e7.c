/*
 * Program: BF1942_r.exe
 * Function: FUN_005714e7
 * Entry: 005714e7
 * Naming: address-based
 */


undefined4 FUN_005714e7(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2f8) != 0) {
    iVar1 = thunk_FUN_004204e0();
    (**(code **)(**(int **)(in_ECX + 0x2f8) + 0x3c))(*(undefined4 *)(iVar1 + 0xa4),0xffffffff);
    *(undefined4 *)(in_ECX + 0x2f8) = 0;
    FUN_0056e39a(0);
    if (*(int *)(in_ECX + 0x2c8) != -1) {
      piVar2 = (int *)(**(code **)(*(int *)(in_ECX + -4) + 0x14))(*(int *)(in_ECX + 0x2c8));
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc49c);
        (**(code **)(*piVar2 + 0x28))();
      }
    }
  }
  return 0;
}


