/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac1b4
 * Entry: 008ac1b4
 * Naming: address-based
 */


undefined4 FUN_008ac1b4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xeaa654fb,0xeaa654fb);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x24))(&DAT_00986f71,&DAT_00986f71);
      return uVar2;
    }
  }
  return 0;
}


